#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "tabla_cuadruplas.h"

static void copiar(char *destino, size_t tam, const char *origen){
    if(destino == NULL || tam == 0) {
        return;
    } 
    if(origen == NULL) {
        destino[0] = '\0';
        return;
    }
    strncpy(destino, origen, tam - 1);
    destino[tam - 1] = '\0';
}

void inicializar_tc(TablaCuadruplas *tc){
    if(tc == NULL){
        return;
    } 
    tc->total = 0;
    tc->nextquad = 1;
    for(int i = 0; i <MAX_CUADRUPLAS; i++){
        tc->tabla[i].op[0] = '\0';
        tc->tabla[i].arg1[0] = '\0';
        tc->tabla[i].arg2[0] = '\0';
        tc->tabla[i].res[0] = '\0';
    }
}

int nextquad(const TablaCuadruplas *tc){
    if (tc == NULL) {
        return 1;
    }
    return tc->nextquad;
}

int gen(TablaCuadruplas *tc, const char *op, const char *arg1, const char *arg2, const char *res){

    //tabla cuadruplas vacia o llena
    if (tc == NULL || tc->nextquad >= MAX_CUADRUPLAS){
        return -1;
    } 

    //Hay hueco en la tabla cuadruplas
    int idx = tc->nextquad++;
    copiar(tc->tabla[idx].op, sizeof(tc->tabla[idx].op), op);
    copiar(tc->tabla[idx].arg1, sizeof(tc->tabla[idx].arg1), arg1);
    copiar(tc->tabla[idx].arg2, sizeof(tc->tabla[idx].arg2), arg2);
    copiar(tc->tabla[idx].res, sizeof(tc->tabla[idx].res), res);
    tc->total++;
    
    //devuelve el indice de la cuadrupla generada
    return idx;
}

//meter un resultado intermedio en la tabla de simbolos 
void nuevo_temp(tabla_simbolos *ts, tipo_t tipo, char *destino, size_t tam){
    static int n = 0;
    char nombre[32];
    snprintf(nombre, sizeof(nombre), "t%d", ++n);
    if (ts != NULL){
        insertar_simbolo(ts, nombre, tipo);
    }
    copiar(destino,tam, nombre);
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
    if(tc == NULL){
        return;
    } 
    char buf[32];
    snprintf(buf, sizeof(buf), "%d", destino);
    for(int i = 0; i < lista.total; i++){
        int q = lista.cuads[i];
        if(q >= 1 && q < tc->nextquad) {
            copiar(tc->tabla[q].res, sizeof(tc->tabla[q].res), buf);
        }
    }
}


void imprimir_tabla_cuadruplas(const TablaCuadruplas *tc) {
    if (tc == NULL){ 
        return;
    }

    printf("\nTabla de cuadruplas:\n");
    printf("Num | Operador | Arg1 | Arg2 | Resultado\n");
   
    for (int i = 1; i < tc->nextquad; i++) {
        const Cuadrupla *c = &tc->tabla[i];
        printf("%d | %s | %s | %s | %s\n",
               i,
               (c->op && c->op[0]) ? c->op : "-",
               (c->arg1 && c->arg1[0]) ? c->arg1 : "-",
               (c->arg2 && c->arg2[0]) ? c->arg2 : "-",
               (c->res && c->res[0]) ? c->res : "-");
    }
    printf("\n");
}
