#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "tabla_cuadruplas.h"

static void copiar(char *dst, size_t tam, const char *src){
    if(dst == NULL || tam == 0) return;
    if(src == NULL) {
        dts[0] = '\0';
        return;
    }
    strncpy(dst, src, tam - 1);
    dst[tam - 1] = '\0';
}

void inicializar_tc(TablaCuadruplas *tc){
    if(tc == NULL) return;
    tc->total = 0;
    tc->nextcuad = 1;
    for(int i = 0; i <MAX_CUADRUPLAS; i++){
        tc->tabla[i].op[0] = '\0';
        tc->tabla[i].arg1[0] = '\0';
        tc->tabla[i].arg2[0] = '\0';
        tc->tabla[i].res[0] = '\0';
    }
}

int nextcuad(const TablaCuadruplas *tc){
    if (tc == NULL) return 1;
    return tc->nextcuad;
}

int gen(TablaCuadruplas *tc, const char *op, const char *arg1, const char *arg2, const char *res){
    if (tc == NULL || tc->nextcuad >= MAX_CUADRUPLAS) return -1;
    int idx = tc->nextcuad++;
    copiar(tc->tabla[idx].op, sizeof(tc->tabla[idx].op), op);
    copiar(tc->tabla[idx].arg1, sizeof(tc->tabla[idx].arg1), arg1);
    copiar(tc->tabla[idx].arg2, sizeof(tc->tabla[idx].arg2), arg2);
    copiar(tc->tabla[idx].res, sizeof(tc->tabla[idx].res), res);
    tc->total++;
    return idx;
}

void nuevo_temp(tabla_simbolos *ts, tipo_t tipo, char *destino, size_t tam){
    static int n = 0;
    char nombre[32];
    snprintf(nombre, sizeof(nombre), "t%d", ++n);
    if (ts != NULL){
        insertar_simbolo(ts, buf, tipo);
    }
    copiar(destino, nombre, tipo);
}

ListaCuads makelist(int quad){
    ListaCuads l;
    l.total = 0;
    if (quad > 0 && l.total < MAX_LISTA_CUADS){
        l.cuads[l.total++] = quad;
    }
    return l;
}

ListaCuads merge(ListaCuads l1, ListaCuads l2){
    ListaCuads res = l1;
    for(int i = 0; i < l2.total; i++){
        if (res.total < MAX_LISTA_CUADS) {
            res.cuads[res.total++] = l2.cuads[i];
        }
    }
    return res;
}

void backpatch(TablaCuadruplas *tc, ListaCuads lista, int destino){
    if(tc == NULL) return;
    char buf[32];
    snprintf(buf, sizeof(buf), "%d", destino);
    for(int i = 0; i < lista.total; i++){
        int q = lista.cuads[i];
        if(q >= 1 && q < tc->nextcuad) {
            copiar(tc->tabla[q].res, sizeof(tc->tabla[q].res), buf);
        }
    }
}

void imprimir_tabla_cuadruplas(const TablaCuadruplas *tc) {
    if (tc == NULL) return;
    printf("\n=== TABLA DE CUADRUPLAS (total: %d) ===\n", tc->total);
    for (int i = 1; i < tc->nextcuad; i++) {
        const Cuadrupla *c = tc->tabla[i];
        printf("%d: ", i);
        if (strcmp(c->op, ":=") == 0) {
            printf("%s := %s\n", c->res[0] ? c->res : "?", c->arg1[0] ? c->arg1 : "?");
        } else if (strcmp(c->op, "goto") == 0) {
            printf("goto %s\n", c->res[0] ? c->res : "?");
        } else if (strncmp(c->op, "if", 2) == 0) {
            printf("if %s %s %s goto %s\n",
                   c->arg1[0] ? c->arg1 : "?",
                   c->op + 2,
                   c->arg2[0] ? c->arg2 : "?",
                   c->res[0] ? c->res : "?");
        } else if (strcmp(c->op, "input") == 0 || strcmp(c->op, "output") == 0) {
            printf("%s %s\n", c->op, c->arg1[0] ? c->arg1 : "?");
        } else if (strcmp(c->op, "inttoreal") == 0 ||
                   strcmp(c->op, "-ent") == 0 ||
                   strcmp(c->op, "-real") == 0) {
            printf("%s := %s %s\n", c->res[0] ? c->res : "?", c->op, c->arg1[0] ? c->arg1 : "?");
        } else {
            printf("%s := %s %s %s\n",
                   c->res[0] ? c->res : "?",
                   c->arg1[0] ? c->arg1 : "?",
                   c->op[0] ? c->op : "?",
                   c->arg2[0] ? c->arg2 : "?");
        }
    }
}
