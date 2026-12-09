%{
	#include <stdio.h>
	#include <stdlib.h>
    #include <string.h>

	#include "tabla_simbolos.h"
    #include "tabla_cuadruplas.h"





	int yylex(); // Usamos la funcion que se crea gracias a flex
	void yyerror(char *); // Prototipo de una funcion necesaria
	extern FILE* yyin; // Usamos la varible de Flex en la que viene la entrada

	extern int yylineno;
	extern char *yytext;

	tabla_simbolos miTablaSimbolos;
    TablaCuadruplas miTablaCuadruplas;

	
%}

%union {
	char *pcadena;
	tipo_t ptipo;
	pilaSimbolos palid;
    int pcuad; 

    struct {
        char place[64];
        tipo_t tipo;
        ListaCuads truelist;
        ListaCuads falselist;
    } pexp;

}

//DECLARAR LOS TOKENS

%token ALGORITMO_TK
%token PUNTOYCOMA_TK
%token FALGORITMO_TK
%token TIPO_TK
%token FTIPO_TK
%token CONST_TK
%token FCONST_TK
%token VAR_TK
%token FVAR_TK

/*
%token IDENTIFICADOR_TK
*/

%token IGUAL_TK
%token TUPLA_TK
%token FTUPLA_TK
%token TABLA_TK
%token DE_TK
%token REF_TK
%token DOBLEPUNTO_TK

/*
%token LITERAL_TK
*/

%token DOSPUNTOS_TK
%token ENTERO_TK
%token REAL_TK
%token BOOLEANO_TK
%token CADENA_TK
%token CARACTER_TK
%token COMA_TK
%token ENT_TK
%token SAL_TK
%token ES_TK
%token SUMA_TK
%token RESTA_TK
%token MULT_TK
%token DIVARIT_TK
%token MOD_TK
%token DIV_TK
%token PARENTESISA_TK
%token PARENTESISC_TK
%token CORCHETEA_TK
%token CORCHETEC_TK
%token CORCHETES_TK
%token PUNTO_TK
%token Y_TK
%token O_TK
%token NO_TK
%token MENOR_TK
%token MAYOR_TK
%token MENORIGUAL_TK
%token MAYORIGUAL_TK
%token DIFERENTE_TK
%token CONTINUAR_TK
%token ASIGNACION_TK
%token SI_TK
%token FLECHA_TK
%token FSI_TK
%token MIENTRAS_TK
%token HACER_TK
%token FMIENTRAS_TK
%token PARA_TK
%token HASTA_TK
%token FPARA_TK
%token ACCION_TK
%token FACCION_TK
%token FUNCION_TK
%token DEV_TK
%token FFUNCION_TK
%token COMENTARIO_TK
%token VERDADERO_TK
%token FALSO_TK


%token <pcadena> IDENTIFICADOR_TK
%token <pcadena> LITERAL_TK
%type <ptipo> tipo_base d_tipo
%type <palid> lista_id lista_d_var
%type <pexp> expresion exp operando
%type <pcuad> M

//DECLARAR LAS PRECEDENCIAS (LEFT, RIGHT, NONASOC...)
%left O_TK
%left Y_TK
%right NO_TK
%nonassoc MENOR_TK MAYOR_TK MENORIGUAL_TK MAYORIGUAL_TK IGUAL_TK DIFERENTE_TK
%left SUMA_TK RESTA_TK
%left MULT_TK DIVARIT_TK DIV_TK MOD_TK
%left REF_TK CORCHETEA_TK PUNTO_TK
%left MENOSU
%%



//GRAMATICA LENGUAJE ProAlg
desc_algoritmo:
    ALGORITMO_TK IDENTIFICADOR_TK PUNTOYCOMA_TK cabecera_alg bloque_alg FALGORITMO_TK PUNTO_TK { }
;

cabecera_alg:
    decl_globales decl_a_f decl_ent_sal COMENTARIO_TK { }
;

bloque_alg:
    bloque COMENTARIO_TK { }
;

decl_globales:
    declaracion_tipo decl_globales { }
    | declaracion_const decl_globales { }
    | { }
;

decl_a_f:
    accion_d decl_a_f { }
    | funcion_d decl_a_f { }
    | { }
;

bloque:
    declaraciones instrucciones { }
;

declaraciones:
    declaracion_tipo declaraciones { }
    | declaracion_const declaraciones { }
    | declaracion_var declaraciones { }
    | { }
;


//DECLARACIONES

declaracion_tipo:
    TIPO_TK lista_d_tipo FTIPO_TK PUNTOYCOMA_TK { }
;

declaracion_const:
    CONST_TK lista_d_cte FCONST_TK PUNTOYCOMA_TK { }
;

declaracion_var:
    VAR_TK lista_d_var FVAR_TK PUNTOYCOMA_TK {
        while (!esNulaPila(&$2)) {
            simbolo s = desapilarSimbolo(&$2);
            if (s.nombre != NULL) {
                if (buscar_simbolo(&miTablaSimbolos, s.nombre) != -1) {
                    printf("ERROR SEMANTICO: '%s' ya estaba declarado.\n", s.nombre);
                } else {
                    insertar_simbolo(&miTablaSimbolos, s.nombre, s.tipo);
                }
                free(s.nombre);
            }
        }
    }
;

lista_d_tipo:
    IDENTIFICADOR_TK IGUAL_TK d_tipo PUNTOYCOMA_TK lista_d_tipo { }
    | { }
;

d_tipo:
    TUPLA_TK lista_campos FTUPLA_TK { $$ = OTRO; }
    | TABLA_TK CORCHETEA_TK expresion_t DOBLEPUNTO_TK expresion_t CORCHETEC_TK DE_TK d_tipo { $$ = OTRO; }
    | IDENTIFICADOR_TK { $$ = OTRO; }
    | expresion_t DOBLEPUNTO_TK expresion_t { $$ = OTRO; }
    | REF_TK d_tipo { $$ = OTRO; }
    | tipo_base { $$ = $1; }
;

expresion_t:
    expresion { }
    | LITERAL_TK { 
        free($1);
    }
;

lista_campos:
    IDENTIFICADOR_TK DOSPUNTOS_TK d_tipo PUNTOYCOMA_TK lista_campos { }
    | { }
;

tipo_base:
    ENTERO_TK   { $$ = ENTERO; }
    | REAL_TK     { $$ = REAL; }
    | BOOLEANO_TK { $$ = BOOL; }
    | CADENA_TK   { $$ = CADENA; }
    | CARACTER_TK { $$ = CHAR; }
;


lista_d_cte:
    IDENTIFICADOR_TK IGUAL_TK LITERAL_TK PUNTOYCOMA_TK lista_d_cte { }
    | { }
;

lista_d_var:
    lista_id DOSPUNTOS_TK d_tipo PUNTOYCOMA_TK lista_d_var {
        $$ = $5;
        while (!esNulaPila(&$1)) {
            simbolo s = desapilarSimbolo(&$1);
            if (s.nombre != NULL) {
                apilarSimbolo(&$$, s.nombre, $3);
                free(s.nombre);
            }
        }
    }
    | {
        inicializarPila(&$$);
    }
;

lista_id:
    IDENTIFICADOR_TK COMA_TK lista_id {
        $$ = $3;
        apilarSimbolo(&$$, $1, NULO);
    }
    | IDENTIFICADOR_TK {
        inicializarPila(&$$);
        apilarSimbolo(&$$, $1, NULO);
    }
;

decl_ent_sal:
    decl_ent { }
    | decl_ent decl_sal { }
    | decl_sal { }
    |{ }
;


decl_ent:
    ENT_TK lista_d_var {
        while (!esNulaPila(&$2)) {
            simbolo s = desapilarSimbolo(&$2);
            if (s.nombre != NULL) {
                if (buscar_simbolo(&miTablaSimbolos, s.nombre) == -1) {
                    insertar_simbolo(&miTablaSimbolos, s.nombre, s.tipo);
                }
                free(s.nombre);
            }
        }
    }
;

decl_sal:
    SAL_TK lista_d_var {
        while (!esNulaPila(&$2)) {
            simbolo s = desapilarSimbolo(&$2);
            if (s.nombre != NULL) {
                if (buscar_simbolo(&miTablaSimbolos, s.nombre) == -1) {
                    insertar_simbolo(&miTablaSimbolos, s.nombre, s.tipo);
                }
                free(s.nombre);
            }
        }
    }
;


// EXPRESIONES

//CREAMOS M QUE GUARDA EL INDICE DE LA SIGUIENTE CUADRUPLA A GENERARSE, PARA PODER HACER BACKPATCHING 
M:
    {
        $$ = nextquad(&miTablaCuadruplas);
    }
;

expresion:
    exp {
        $$ = $1;
    }
    | funcion_ll {
        $$.place[0] = '\0';
        $$.tipo = NULO;
        $$.truelist.total = 0;
        $$.falselist.total = 0;
    }
;

exp:
    exp SUMA_TK exp {

        //CASO AL MENOS 1 OPERANDO NO NUMERICO (ENTERO NI REAL)
        if(($1.tipo != ENTERO && $1.tipo != REAL) || ($3.tipo != ENTERO && $3.tipo != REAL)) {
            printf("Error Semántico: operandos no numericos en '+' (linea %d).\n", yylineno);
            $$.tipo = NULO;
            $$.place[0] = '\0';
        } 
        //CASO AMBOS OPERANDOS ENTEROS
        else if($1.tipo == ENTERO && $3.tipo == ENTERO) {
            nuevo_temp(&miTablaSimbolos, ENTERO, $$.place, sizeof($$.place));
            gen(&miTablaCuadruplas, "+int", $1.place, $3.place, $$.place);
            $$.tipo = ENTERO;
        } 
        else{
            char op1[64], op2[64];
            snprintf(op1, sizeof(op1), "%s", $1.place);
            snprintf(op2, sizeof(op2), "%s", $3.place);

            //CASO PRIMER OPERANDO ENTERO Y OTRO REAL
            if ($1.tipo == ENTERO) {
                nuevo_temp(&miTablaSimbolos, REAL, op1, sizeof(op1));
                gen(&miTablaCuadruplas, "inttoreal", $1.place, NULL, op1);
            }
            //CASO PRIMER OPERANDO REAL Y OTRO ENTERO
            if ($3.tipo == ENTERO) {
                nuevo_temp(&miTablaSimbolos, REAL, op2, sizeof(op2));
                gen(&miTablaCuadruplas, "inttoreal", $3.place, NULL, op2);
            }
            //CASO AMBOS OPERANDOS REALES
            nuevo_temp(&miTablaSimbolos, REAL, $$.place, sizeof($$.place));
            gen(&miTablaCuadruplas, "+real", op1, op2, $$.place);
            $$.tipo = REAL;
        }

        $$.truelist.total = 0;
        $$.falselist.total = 0;
        
    }
    | exp RESTA_TK exp {
        //CASO AL MENOS 1 OPERANDO NO NUMERICO (ENTERO NI REAL)
        if(($1.tipo != ENTERO && $1.tipo != REAL) || ($3.tipo != ENTERO && $3.tipo != REAL)) {
            printf("Error Semántico: operandos no numericos en '-' (linea %d).\n", yylineno);
            $$.tipo = NULO;
            $$.place[0] = '\0';
        } 
        //CASO AMBOS OPERANDOS ENTEROS
        else if($1.tipo == ENTERO && $3.tipo == ENTERO){
            nuevo_temp(&miTablaSimbolos, ENTERO, $$.place, sizeof($$.place));
            gen(&miTablaCuadruplas, "-int", $1.place, $3.place, $$.place);
            $$.tipo = ENTERO;
        } 
        else{
            char op1[64], op2[64];
            snprintf(op1, sizeof(op1), "%s", $1.place);
            snprintf(op2, sizeof(op2), "%s", $3.place);

            //CASO PRIMER OPERANDO ENTERO Y OTRO REAL
            if ($1.tipo == ENTERO) {
                nuevo_temp(&miTablaSimbolos, REAL, op1, sizeof(op1));
                gen(&miTablaCuadruplas, "inttoreal", $1.place, NULL, op1);
            }
            //CASO PRIMER OPERANDO REAL Y OTRO ENTERO
            if ($3.tipo == ENTERO) {
                nuevo_temp(&miTablaSimbolos, REAL, op2, sizeof(op2));
                gen(&miTablaCuadruplas, "inttoreal", $3.place, NULL, op2);
            }
            //CASO AMBOS OPERANDOS REALES
            nuevo_temp(&miTablaSimbolos, REAL, $$.place, sizeof($$.place));
            gen(&miTablaCuadruplas, "-real", op1, op2, $$.place);
            $$.tipo = REAL;
        }
        $$.truelist.total = 0;
        $$.falselist.total = 0;
        
    }
    | exp MULT_TK exp {
        //CASO AL MENOS 1 OPERANDO NO NUMERICO (ENTERO NI REAL)
        if(($1.tipo != ENTERO && $1.tipo != REAL) || ($3.tipo != ENTERO && $3.tipo != REAL)) {
            printf("Error Semántico: operandos no numericos en '*' (linea %d).\n", yylineno);
            $$.tipo = NULO;
            $$.place[0] = '\0';
        } 
        //CASO AMBOS OPERANDOS ENTEROS
        else if($1.tipo == ENTERO && $3.tipo == ENTERO){
            nuevo_temp(&miTablaSimbolos, ENTERO, $$.place, sizeof($$.place));
            gen(&miTablaCuadruplas, "*int", $1.place, $3.place, $$.place);
            $$.tipo = ENTERO;
        } 
        else{
            char op1[64], op2[64];
            snprintf(op1, sizeof(op1), "%s", $1.place);
            snprintf(op2, sizeof(op2), "%s", $3.place);

            //CASO PRIMER OPERANDO ENTERO Y OTRO REAL
            if ($1.tipo == ENTERO) {
                nuevo_temp(&miTablaSimbolos, REAL, op1, sizeof(op1));
                gen(&miTablaCuadruplas, "inttoreal", $1.place, NULL, op1);
            }
            //CASO PRIMER OPERANDO REAL Y OTRO ENTERO
            if ($3.tipo == ENTERO) {
                nuevo_temp(&miTablaSimbolos, REAL, op2, sizeof(op2));
                gen(&miTablaCuadruplas, "inttoreal", $3.place, NULL, op2);
            }
            //CASO AMBOS OPERANDOS REALES
            nuevo_temp(&miTablaSimbolos, REAL, $$.place, sizeof($$.place));
            gen(&miTablaCuadruplas, "*real", op1, op2, $$.place);
            $$.tipo = REAL;
        }
        $$.truelist.total = 0;
        $$.falselist.total = 0;
        
    }
    | exp DIVARIT_TK exp {
        //CASO AL MENOS 1 OPERANDO NO NUMERICO (ENTERO NI REAL)
        if(($1.tipo != ENTERO && $1.tipo != REAL) || ($3.tipo != ENTERO && $3.tipo != REAL)) {
            printf("Error Semántico: operandos no numericos en '/' (linea %d).\n", yylineno);
            $$.tipo = NULO;
            $$.place[0] = '\0';
        }
        //CASO AMBOS OPERANDOS ENTEROS
        else if($1.tipo == ENTERO && $3.tipo == ENTERO){
            nuevo_temp(&miTablaSimbolos, ENTERO, $$.place, sizeof($$.place));
            gen(&miTablaCuadruplas, "/int", $1.place, $3.place, $$.place);
            $$.tipo = ENTERO;
        }
        else{
            char op1[64], op2[64];
            snprintf(op1, sizeof(op1), "%s", $1.place);
            snprintf(op2, sizeof(op2), "%s", $3.place);

            //CASO PRIMER OPERANDO ENTERO Y OTRO REAL
            if ($1.tipo == ENTERO) {
                nuevo_temp(&miTablaSimbolos, REAL, op1, sizeof(op1));
                gen(&miTablaCuadruplas, "inttoreal", $1.place, NULL, op1);
            }
            //CASO PRIMER OPERANDO REAL Y OTRO ENTERO
            if ($3.tipo == ENTERO) {
                nuevo_temp(&miTablaSimbolos, REAL, op2, sizeof(op2));
                gen(&miTablaCuadruplas, "inttoreal", $3.place, NULL, op2);
            }
            //CASO AMBOS OPERANDOS REALES
            nuevo_temp(&miTablaSimbolos, REAL, $$.place, sizeof($$.place));
            gen(&miTablaCuadruplas, "/real", op1, op2, $$.place);
            $$.tipo = REAL;
        }
        $$.truelist.total = 0;
        $$.falselist.total = 0;

        
    }
    | exp MOD_TK exp {
        //CASO UNO DE LOS DOS ARGUMENTOS NO ES ENTERO -> NO SE PUEDE HACER
        if ($1.tipo != ENTERO || $3.tipo != ENTERO) {
            printf("Error Semántico: 'mod' requiere comandos enteros (linea %d).\n", yylineno);
            $$.tipo = NULO;
            $$.place[0] = '\0';
        } 
        //OTRO CASO
        else{
            nuevo_temp(&miTablaSimbolos, ENTERO, $$.place, sizeof($$.place));
            gen(&miTablaCuadruplas, "mod", $1.place, $3.place, $$.place);
            $$.tipo = ENTERO;
        }
        $$.truelist.total = 0;
        $$.falselist.total = 0;
        
    }
    | exp DIV_TK exp {
        //CASO UNO DE LOS DOS ARGUMENTOS NO ES ENTERO -> NO SE PUEDE HACER
        if ($1.tipo != ENTERO || $3.tipo != ENTERO) {
            printf("Error semántico: 'div' requiere operandos enteros (linea %d).\n", yylineno);
            $$.tipo = NULO;
            $$.place[0] = '\0';
        } 
        //OTRO CASO
        else{
            nuevo_temp(&miTablaSimbolos, ENTERO, $$.place, sizeof($$.place));
            gen(&miTablaCuadruplas, "div", $1.place, $3.place, $$.place);
            $$.tipo = ENTERO;
        }
        $$.truelist.total = 0;
        $$.falselist.total = 0;
    }
    | PARENTESISA_TK exp PARENTESISC_TK {
        $$ = $2;
    }


    | operando {
        $$ = $1;
        if($1.tipo == BOOL){
            int q_if = gen(&miTablaCuadruplas, "if=", $1.place, "verdadero", NULL);
            int q_go = gen(&miTablaCuadruplas, "goto", NULL, NULL, NULL);
            $$.truelist = makelist(q_if);
            $$.falselist = makelist(q_go);
        }
    }

    | LITERAL_TK {
        snprintf($$.place, sizeof($$.place), "%s", $1);

        // Si empieza por comillas dobles, es CHAR
        if ($1[0] == '"') {
            $$.tipo = CHAR;
        }
        // Si empieza por comillas simples, es CADENA
        else if ($1[0] == '\'') {
            $$.tipo = CADENA;
        }
        // Si contiene un punto o una 'e' o 'E', es REAL
        else if (strchr($1, '.') != NULL || strchr($1, 'e') != NULL || strchr($1, 'E') != NULL) {
            $$.tipo = REAL;
        }
        // Si termina en 'r' o 'R' (con cadena no vacía), también es REAL; en otro caso, ENTERO
        else {
            size_t len = strlen($1);
            if (len > 0 && ($1[len - 1] == 'r' || $1[len - 1] == 'R')) {
                $$.tipo = REAL;
            } else {
                $$.tipo = ENTERO;
            }
        }

        $$.truelist.total = 0;
        $$.falselist.total = 0;
        free($1);
    }

    | RESTA_TK exp %prec MENOSU{
        //CASO OPERANDO NO NUMERICO (NI ENTERO NI REAL)
        if ($2.tipo != ENTERO && $2.tipo != REAL){
            printf("Error Semantico: '-' unario requiere operando numerico (linea %d).\n", yylineno);
            $$.tipo = NULO;
            $$.place[0] = '\0';
        } 
        //OTRO CASO
        else{
            nuevo_temp(&miTablaSimbolos, $2.tipo, $$.place, sizeof($$.place));
            gen(&miTablaCuadruplas, ($2.tipo == ENTERO) ? "-ent" : "-real", $2.place, NULL, $$.place);
            $$.tipo = $2.tipo;
        }
        $$.truelist.total = 0;
        $$.falselist.total = 0;
        
    }
    | SUMA_TK exp %prec MENOSU{
        //CASO OPERANDO NO NUMERICO (NI ENTERO NI REAL)
        if ($2.tipo != ENTERO && $2.tipo != REAL){
            printf("Error Semantico: '+' unario requiere operando numerico (linea %d).\n", yylineno);
            $$.tipo = NULO;
            $$.place[0] = '\0';
        }
        //OTRO CASO
        else{
            $$ = $2;    
        }
        $$.truelist.total = 0;
        $$.falselist.total = 0;
        
    }

    /*Metemos la M en medio como en las diapositivas, sirve para marcar en qué número de cuádrupla empieza la segunda expresion cuando va a generarse*/
    | exp Y_TK M exp {
        //CASO UNO DE LOS DOS OPERANDOS ES NULO, NO SE PUEDE HACER
        if($1.tipo == NULO || $4.tipo == NULO){
            $$.tipo = NULO;
            $$.truelist.total = 0;
            $$.falselist.total = 0;
        }
        //CASO UNO DE LOS DOS OPERANDOS NO ES BOOLEANO, NO SE PUEDE HACER
        else if ($1.tipo != BOOL || $4.tipo != BOOL){
            printf("Error Semantico: 'y' requiere operandos booleanos (linea %d).\n", yylineno);
            $$.tipo = NULO;
            $$.truelist.total = 0;
            $$.falselist.total = 0;
        }
        //CASO AMBOS OPERANDOS SON BOOLEANOS, UNICO CASO VALIDO
        else{
            // Si la primera expresion ($1) es verdadera, hay que evaluar la segunda ($4):
            // rellenamos el destino de los saltos en $1.truelist con $3 (inicio de $4).
            backpatch(&miTablaCuadruplas, $1.truelist, $3);
            
            // LA EXPRESION FINAL ES VERDADERA SI $4 ES VERDADERA (SI $1 ES VERDADERA HAY Q MIRAR $4)
            $$.truelist = $4.truelist;

            // LA EXPRESION FINAL ES FALSA SI $1 ES FALSA O SI $4 ES FALSA
            $$.falselist = merge($1.falselist, $4.falselist);
            $$.tipo = BOOL;
        }
        $$.place[0] = '\0';
    }
    
    | exp O_TK M exp {
        //CASO UNO DE LOS DOS OPERANDOS ES NULO, NO SE PUEDE HACER
        if($1.tipo == NULO || $4.tipo == NULO){
            $$.tipo = NULO;
            $$.truelist.total = 0;
            $$.falselist.total = 0;
        }
        //CASO UNO DE LOS DOS OPERANDOS NO ES BOOLEANO, NO SE PUEDE HACER
        else if($1.tipo != BOOL || $4.tipo != BOOL){
            printf("Error Semantico: 'o' requiere operandos booleanos (linea %d).\n", yylineno);
            $$.tipo = NULO;
            $$.truelist.total = 0;
            $$.falselist.total = 0;
        }
        else{
            // Si la primera expresion ($1) es falsa, hay que evaluar la segunda ($4):
            // rellenamos el destino de los saltos en $1.falselist con $3 (inicio de $4).
            backpatch(&miTablaCuadruplas, $1.falselist, $3);

            // LA EXPRESION FINAL ES VERDADERA SI $1 ES VERDADERA O SI $4 ES VERDADERA
            $$.truelist = merge($1.truelist, $4.truelist);

            // LA EXPRESION FINAL ES FALSA SI $4 ES FALSA (SI $1 ES FALSA HAY Q MIRAR $4)
            $$.falselist = $4.falselist;
            $$.tipo = BOOL;
        }
        $$.place[0] = '\0';
    }
    | NO_TK exp {
        //CASO EL OPERANDO ES NULO, NO SE PUEDE HACER
        if($2.tipo == NULO){
            $$.tipo = NULO;
            $$.truelist.total = 0;
            $$.falselist.total = 0;
        }
        //CASO EL OPERANDO NO ES BOOLEANO, NO SE PUEDE HACER
        else if($2.tipo != BOOL){
            printf("Error Semantico: 'no' requiere operando booleano (linea %d).\n", yylineno);
            $$.tipo = NULO;
            $$.truelist.total = 0;
            $$.falselist.total = 0;
        }
        else{
            // LA EXPRESION FINAL ES VERDADERA SI $2 ES FALSA
            $$.truelist = $2.falselist;

            // LA EXPRESION FINAL ES FALSA SI $2 ES VERDADERA
            $$.falselist = $2.truelist;
            $$.tipo = BOOL;
        }
        $$.place[0] = '\0';
    }

    | VERDADERO_TK {
        $$.tipo = BOOL;
        $$.place[0] = '\0';
        $$.truelist = makelist(gen(&miTablaCuadruplas, "goto", NULL, NULL, NULL));
        $$.falselist.total = 0;
    }

    | FALSO_TK {
        $$.tipo = BOOL;
        $$.place[0] = '\0';
        $$.falselist = makelist(gen(&miTablaCuadruplas, "goto", NULL, NULL, NULL));
        $$.truelist.total = 0;
    }

    | exp MENOR_TK exp {
        //CASO UNO DE LOS DOS OPERANDOS NO ES NUMERICO (NI ENTERO NI REAL), NO SE PUEDE HACER LA COMPARACION
        if (($1.tipo != ENTERO && $1.tipo != REAL) || ($3.tipo != ENTERO && $3.tipo != REAL)) {
            printf("Error Semantico: '<' requiere operandos numericos (linea %d).\n", yylineno);
            $$.tipo = NULO;
            $$.truelist.total = 0;
            $$.falselist.total = 0;
        } 
        //CASO AMBOS OPERANDOS SON NUMERICOS (ENTERO O REAL), SE PUEDE HACER LA COMPARACION
        else {
            char op1[64], op2[64];
            snprintf(op1, sizeof(op1), "%s", $1.place);
            snprintf(op2, sizeof(op2), "%s", $3.place);
            
            //CASO PRIMER OPERANDO ENTERO Y SEGUNDO REAL, SE CONVIERTE EL PRIMERO A REAL
            if ($1.tipo == ENTERO && $3.tipo == REAL) {

                //Creo el temporal para el primer operando(el temporal t0 es de tipo real)
                nuevo_temp(&miTablaSimbolos, REAL, op1, sizeof(op1));

                //Creo la cuadrupla de conversión de entero a real para el primer operando (convierto 'x' en real y lo guardo en op1 que es t0 en la tabla de simbolos de tipo real)
                gen(&miTablaCuadruplas, "inttoreal", $1.place, NULL, op1);
            } 
            //CASO PRIMER OPERANDO REAL Y SEGUNDO ENTERO, SE CONVIERTE EL SEGUNDO A REAL
            else if ($1.tipo == REAL && $3.tipo == ENTERO) {

                //Creo el temporal para el segundo operando (el temporal t1 es de tipo real)
                nuevo_temp(&miTablaSimbolos, REAL, op2, sizeof(op2));

                 //Creo la cuadrupla de conversión de entero a real para el segundo operando  (convierto 'x' en real y lo guardo en op2 que es t1 en la tabla de simbolos de tipo real)
                gen(&miTablaCuadruplas, "inttoreal", $3.place, NULL, op2);
            }

            $$.tipo = BOOL;
            $$.place[0] = '\0';

            //op1/op2 tiene ya el valor de 'x' en real y lo puede comparar con op2/op1, camino true -> AÑADIR A TRUELIST el indice de la cuadrupla que hace la comparacion
            $$.truelist = makelist(gen(&miTablaCuadruplas, "if<", op1, op2, NULL));

            //Camino false -> AÑADIR A FALSELIST la cuadrupla que hace el salto
            $$.falselist = makelist(gen(&miTablaCuadruplas, "goto", NULL, NULL, NULL));
        }
    }

    | exp MAYOR_TK exp {
        //CASO UNO DE LOS DOS OPERANDOS NO ES NUMERICO (NI ENTERO NI REAL), NO SE PUEDE HACER LA COMPARACION
        if (($1.tipo != ENTERO && $1.tipo != REAL) || ($3.tipo != ENTERO && $3.tipo != REAL)) {
            printf("Error Semantico: '>' requiere operandos numericos (linea %d).\n", yylineno);
            $$.tipo = NULO;
            $$.truelist.total = 0;
            $$.falselist.total = 0;
        } 
        //CASO AMBOS OPERANDOS SON NUMERICOS (ENTERO O REAL), SE PUEDE HACER LA COMPARACION
        else {
            char op1[64], op2[64];
            snprintf(op1, sizeof(op1), "%s", $1.place);
            snprintf(op2, sizeof(op2), "%s", $3.place);

            //CASO PRIMER OPERANDO ENTERO Y SEGUNDO REAL, SE CONVIERTE EL PRIMERO A REAL
            if ($1.tipo == ENTERO && $3.tipo == REAL) {

                //Creo el temporal para el primer operando(el temporal t0 es de tipo real)
                nuevo_temp(&miTablaSimbolos, REAL, op1, sizeof(op1));

                //Creo la cuadrupla de conversión de entero a real para el primer operando (convierto 'x' en real y lo guardo en op1 que es t0 en la tabla de simbolos de tipo real)
                gen(&miTablaCuadruplas, "inttoreal", $1.place, NULL, op1);

            } 
            //CASO PRIMER OPERANDO REAL Y SEGUNDO ENTERO, SE CONVIERTE EL SEGUNDO A REAL
            else if ($1.tipo == REAL && $3.tipo == ENTERO) {

                //Creo el temporal para el segundo operando (el temporal t1 es de tipo real)
                nuevo_temp(&miTablaSimbolos, REAL, op2, sizeof(op2));

                //Creo la cuadrupla de conversión de entero a real para el segundo operando  (convierto 'x' en real y lo guardo en op2 que es t1 en la tabla de simbolos de tipo real)
                gen(&miTablaCuadruplas, "inttoreal", $3.place, NULL, op2);
            }

            $$.tipo = BOOL;
            $$.place[0] = '\0';

            //op1/op2 tiene ya el valor de 'x' en real y lo puede comparar con op2/op1, camino true -> AÑADIR A TRUELIST el indice de la cuadrupla que hace la comparacion
            $$.truelist = makelist(gen(&miTablaCuadruplas, "if>", op1, op2, NULL));
            
            //Camino false -> AÑADIR A FALSELIST la cuadrupla que hace el salto
            $$.falselist = makelist(gen(&miTablaCuadruplas, "goto", NULL, NULL, NULL));
        }
    }

    | exp IGUAL_TK exp {

        int tipos_compatibles = ($1.tipo == $3.tipo) ||
                        ($1.tipo == ENTERO && $3.tipo == REAL) ||
                        ($1.tipo == REAL && $3.tipo == ENTERO);

        //CASO UNO DE LOS DOS OPERANDOS ES NULO, NO SE PUEDE HACER LA COMPARACION
        if ($1.tipo == NULO || $3.tipo == NULO) {
            printf("Error Semantico: '=' con operando de tipo nulo (linea %d).\n", yylineno);
            $$.tipo = NULO;
            $$.truelist.total = 0;
            $$.falselist.total = 0;
        } 
        //CASO TIPOS INCOMPATIBLES, NO SE PUEDE HACER LA COMPARACION
        else if (!tipos_compatibles) {
            printf("Error Semantico: tipos incompatibles en '=' (linea %d).\n", yylineno);
            $$.tipo = NULO;
            $$.truelist.total = 0;
            $$.falselist.total = 0;
        } 
        //CASO TIPOS COMPATIBLES, SE PUEDE HACER LA COMPARACION
        else {
            char op1[64], op2[64];
            snprintf(op1, sizeof(op1), "%s", $1.place);
            snprintf(op2, sizeof(op2), "%s", $3.place);

            //CASO PRIMER OPERANDO ENTERO Y SEGUNDO REAL, SE CONVIERTE EL PRIMERO A REAL
            if ($1.tipo == ENTERO && $3.tipo == REAL) {

                //Creo el temporal para el primer operando(el temporal t0 es de tipo real)
                nuevo_temp(&miTablaSimbolos, REAL, op1, sizeof(op1));

                //Creo la cuadrupla de conversión de entero a real para el primer operando (convierto 'x' en real y lo guardo en op1 que es t0 en la tabla de simbolos de tipo real)
                gen(&miTablaCuadruplas, "inttoreal", $1.place, NULL, op1);
            } 
            //CASO PRIMER OPERANDO REAL Y SEGUNDO ENTERO, SE CONVIERTE EL SEGUNDO A REAL
            else if ($1.tipo == REAL && $3.tipo == ENTERO) {

                //Creo el temporal para el segundo operando(el temporal t1 es de tipo real)
                nuevo_temp(&miTablaSimbolos, REAL, op2, sizeof(op2));

                //Creo la cuadrupla de conversión de entero a real para el segundo operando (convierto 'x' en real y lo guardo en op2 que es t1 en la tabla de simbolos de tipo real)
                gen(&miTablaCuadruplas, "inttoreal", $3.place, NULL, op2);
            }

            $$.tipo = BOOL;
            $$.place[0] = '\0';

            //op1/op2 tiene ya el valor de 'x' en real y lo puede comparar con op2/op1, camino true -> AÑADIR A TRUELIST el indice de la cuadrupla que hace la comparacion
            $$.truelist = makelist(gen(&miTablaCuadruplas, "if=", op1, op2, NULL));
            
            //Camino false -> AÑADIR A FALSELIST la cuadrupla que hace el salto
            $$.falselist = makelist(gen(&miTablaCuadruplas, "goto", NULL, NULL, NULL));
        }
    }

    | exp DIFERENTE_TK exp {
        int tipos_compatibles = ($1.tipo == $3.tipo) ||
                        ($1.tipo == ENTERO && $3.tipo == REAL) ||
                        ($1.tipo == REAL && $3.tipo == ENTERO);

        //CASO UNO DE LOS DOS OPERANDOS ES NULO, NO SE PUEDE HACER LA COMPARACION
        if ($1.tipo == NULO || $3.tipo == NULO) {
            printf("Error Semantico: '<>' con operando de tipo nulo (linea %d).\n", yylineno);
            $$.tipo = NULO;
            $$.truelist.total = 0;
            $$.falselist.total = 0;
        }
        //CASO TIPOS INCOMPATIBLES, NO SE PUEDE HACER LA COMPARACION 
        else if (!tipos_compatibles) {
            printf("Error Semantico: tipos incompatibles en '<>' (linea %d).\n", yylineno);
            $$.tipo = NULO;
            $$.truelist.total = 0;
            $$.falselist.total = 0;
        } 
        //CASO TIPOS COMPATIBLES, SE PUEDE HACER LA COMPARACION
        else {
            char op1[64], op2[64];
            snprintf(op1, sizeof(op1), "%s", $1.place);
            snprintf(op2, sizeof(op2), "%s", $3.place);

            //CASO PRIMER OPERANDO ENTERO Y SEGUNDO REAL, SE CONVIERTE EL PRIMERO A REAL
            if ($1.tipo == ENTERO && $3.tipo == REAL) {

                ////Creo el temporal para el primer operando(el temporal t0 es de tipo real)
                nuevo_temp(&miTablaSimbolos, REAL, op1, sizeof(op1));

                //Creo la cuadrupla de conversión de entero a real para el primer operando (convierto 'x' en real y lo guardo en op1 que es t0 en la tabla de simbolos de tipo real)
                gen(&miTablaCuadruplas, "inttoreal", $1.place, NULL, op1);
            } 
            //CASO PRIMER OPERANDO REAL Y SEGUNDO ENTERO, SE CONVIERTE EL SEGUNDO A REAL
            else if ($1.tipo == REAL && $3.tipo == ENTERO) {

                //Creo el temporal para el segundo operando(el temporal t1 es de tipo real)
                nuevo_temp(&miTablaSimbolos, REAL, op2, sizeof(op2));

                //Creo la cuadrupla de conversión de entero a real para el segundo operando (convierto 'x' en real y lo guardo en op2 que es t1 en la tabla de simbolos de tipo real)
                gen(&miTablaCuadruplas, "inttoreal", $3.place, NULL, op2);
            }

            $$.tipo = BOOL;
            $$.place[0] = '\0';

            //op1/op2 tiene ya el valor de 'x' en real y lo puede comparar con op2/op1, camino true -> AÑADIR A TRUELIST el indice de la cuadrupla que hace la comparacion
            $$.truelist = makelist(gen(&miTablaCuadruplas, "if<>", op1, op2, NULL));

            //Camino false -> AÑADIR A FALSELIST la cuadrupla que hace el salto
            $$.falselist = makelist(gen(&miTablaCuadruplas, "goto", NULL, NULL, NULL));
        }
    }

    | exp MAYORIGUAL_TK exp {
        int tipos_compatibles = ($1.tipo == $3.tipo) ||
                        ($1.tipo == ENTERO && $3.tipo == REAL) ||
                        ($1.tipo == REAL && $3.tipo == ENTERO);

        //CASO UNO DE LOS DOS OPERANDOS NO ES NUMERICO (NI ENTERO NI REAL), NO SE PUEDE HACER LA COMPARACION
        if (($1.tipo != ENTERO && $1.tipo != REAL) || ($3.tipo != ENTERO && $3.tipo != REAL)) {
            printf("Error Semantico: '>=' requiere operandos numericos (linea %d).\n", yylineno);
            $$.tipo = NULO;
            $$.truelist.total = 0;
            $$.falselist.total = 0;
        } 
        //CASO TIPOS INCOMPATIBLES, NO SE PUEDE HACER LA COMPARACION
        else if (!tipos_compatibles) {
            printf("Error Semantico: tipos incompatibles en '>=' (linea %d).\n", yylineno);
            $$.tipo = NULO;
            $$.truelist.total = 0;
            $$.falselist.total = 0;
        } 
        //CASO TIPOS COMPATIBLES, SE PUEDE HACER LA COMPARACION
        else {
            char op1[64], op2[64];
            snprintf(op1, sizeof(op1), "%s", $1.place);
            snprintf(op2, sizeof(op2), "%s", $3.place);

            //CASO PRIMER OPERANDO ENTERO Y SEGUNDO REAL, SE CONVIERTE EL PRIMERO A REAL
            if ($1.tipo == ENTERO && $3.tipo == REAL) {
                
                //Creo el temporal para el primer operando(el temporal t0 es de tipo real)
                nuevo_temp(&miTablaSimbolos, REAL, op1, sizeof(op1));

                //Creo la cuadrupla de conversión de entero a real para el primer operando (convierto 'x' en real y lo guardo en op1 que es t0 en la tabla de simbolos de tipo real)
                gen(&miTablaCuadruplas, "inttoreal", $1.place, NULL, op1);
            } 
            else if ($1.tipo == REAL && $3.tipo == ENTERO) {

                //CREO EL TEMPORAL PARA EL SEGUNDO OPERANDO (EL TEMPORAL T1 ES DE TIPO REAL)
                nuevo_temp(&miTablaSimbolos, REAL, op2, sizeof(op2));

                //CREO LA CUADRUPLA DE CONVERSIÓN DE ENTERO A REAL PARA EL SEGUNDO OPERANDO (CONVIERTO 'X' EN REAL Y LO GUARDO EN OP2 QUE ES T1 EN LA TABLA DE SIMBOLOS DE TIPO REAL)
                gen(&miTablaCuadruplas, "inttoreal", $3.place, NULL, op2);
            }

            $$.tipo = BOOL;
            $$.place[0] = '\0';

            //op1/op2 tiene ya el valor de 'x' en real y lo puede comparar con op2/op1, camino true -> AÑADIR A TRUELIST el indice de la cuadrupla que hace la comparacion
            $$.truelist = makelist(gen(&miTablaCuadruplas, "if>=", op1, op2, NULL));

            //camino false -> AÑADIR A FALSELIST la cuadrupla que hace el salto
            $$.falselist = makelist(gen(&miTablaCuadruplas, "goto", NULL, NULL, NULL));
        }
    }

    | exp MENORIGUAL_TK exp {
        int tipos_compatibles = ($1.tipo == $3.tipo) ||
                        ($1.tipo == ENTERO && $3.tipo == REAL) ||
                        ($1.tipo == REAL && $3.tipo == ENTERO);
            
        //CASO UNO DE LOS DOS OPERANDOS NO ES NUMERICO (NI ENTERO NI REAL), NO SE PUEDE HACER LA COMPARACION
        if (($1.tipo != ENTERO && $1.tipo != REAL) || ($3.tipo != ENTERO && $3.tipo != REAL)) {
            printf("Error Semantico: '<=' requiere operandos numericos (linea %d).\n", yylineno);
            $$.tipo = NULO;
            $$.truelist.total = 0;
            $$.falselist.total = 0;
        } 
        //CASO TIPOS INCOMPATIBLES, NO SE PUEDE HACER LA COMPARACION
        else if (!tipos_compatibles) {
            printf("Error Semantico: tipos incompatibles en '<=' (linea %d).\n", yylineno);
            $$.tipo = NULO;
            $$.truelist.total = 0;
            $$.falselist.total = 0;
        } 
        //CASO TIPOS COMPATIBLES, SE PUEDE HACER LA COMPARACION
        else {
            char op1[64], op2[64];
            snprintf(op1, sizeof(op1), "%s", $1.place);
            snprintf(op2, sizeof(op2), "%s", $3.place);
            
            //CASO PRIMER OPERANDO ENTERO Y SEGUNDO REAL, SE CONVIERTE EL PRIMERO A REAL
            if ($1.tipo == ENTERO && $3.tipo == REAL) {

                //Creo el temporal para el primer operando(el temporal t0 es de tipo real)
                nuevo_temp(&miTablaSimbolos, REAL, op1, sizeof(op1));

                //Creo la cuadrupla de conversión de entero a real para el primer operando (convierto 'x' en real y lo guardo en op1 que es t0 en la tabla de simbolos de tipo real)
                gen(&miTablaCuadruplas, "inttoreal", $1.place, NULL, op1);
            }
            //CASO PRIMER OPERANDO REAL Y SEGUNDO ENTERO, SE CONVIERTE EL SEGUNDO A REAL 
            else if ($1.tipo == REAL && $3.tipo == ENTERO) {

                //Creo el temporal para el segundo operando(el temporal t1 es de tipo real)
                nuevo_temp(&miTablaSimbolos, REAL, op2, sizeof(op2));

                //Creo la cuadrupla de conversión de entero a real para el segundo operando (convierto 'x' en real y lo guardo en op2 que es t1 en la tabla de simbolos de tipo real)
                gen(&miTablaCuadruplas, "inttoreal", $3.place, NULL, op2);
            }

            $$.tipo = BOOL;
            $$.place[0] = '\0';

            //op1/op2 tiene ya el valor de 'x' en real y lo puede comparar con op2/op1, camino true -> AÑADIR A TRUELIST el indice de la cuadrupla que hace la comparacion
            $$.truelist = makelist(gen(&miTablaCuadruplas, "if<=", op1, op2, NULL));

            //camino false -> AÑADIR A FALSELIST la cuadrupla que hace el salto
            $$.falselist = makelist(gen(&miTablaCuadruplas, "goto", NULL, NULL, NULL));
        }
    }
;

operando:
    //CASO IDENTIFICADOR SUELTO -> "X"
    IDENTIFICADOR_TK {
        int pos = buscar_simbolo(&miTablaSimbolos, $1);

        //NO ESTA DECLARADO ANTES
        if (pos == -1) {
            printf("Error Semantico: '%s' no declarado (linea %d).\n", $1, yylineno);
            $$.tipo = NULO;
            $$.place[0] = '\0';
        }
        else {
            $$.tipo = miTablaSimbolos.elementos[pos].tipo;
            snprintf($$.place, sizeof($$.place), "%s", $1);
        }
        free($1);
    }
    //CASO ACCEDER A UN CAMPO DE UNA TUPLA -> p.edad
    | operando PUNTO_TK operando {
        $$.tipo = OTRO;
        snprintf($$.place, sizeof($$.place), "%.30s.%.30s", $1.place, $3.place);
    }
    //CASO ACCEDER A UN ARRAY -> t[5]
    | operando CORCHETEA_TK expresion CORCHETEC_TK {
        $$.tipo = OTRO;
        snprintf($$.place, sizeof($$.place), "%.30s[%.30s]", $1.place, $3.place);
    }
    //CASO REFERNCIA PUNTEROS
    | operando REF_TK {
        $$.tipo = OTRO;
        snprintf($$.place, sizeof($$.place), "%s", $1.place);
    }
;




//INSTRUCCIONES

instrucciones:
    instruccion PUNTOYCOMA_TK instrucciones{ }
    | instruccion { }
;

instruccion:
    CONTINUAR_TK { }
    | asignacion { }
    | alternativa { }
    | iteracion { }
    | accion_ll { }
;

asignacion:
    operando ASIGNACION_TK expresion {
        //CASO OPERANDO O EXPRESION TIENE TIPO NULO -> NO SE PUEDE HACER
        if ($1.tipo == NULO || $3.tipo == NULO) {
            printf("Error Semantico: asignacion invalida por tipo nulo (linea %d).\n", yylineno);
        }
        //CASO OPERANDO Y EXPRESION BOOLEANOS
        else if($1.tipo == BOOL && $3.tipo == BOOL){

            // 1. Camino verdadero: rellenamos truelist para que salte aquí y asigne "verdadero"
            int q_true = nextquad(&miTablaCuadruplas);
            backpatch(&miTablaCuadruplas, $3.truelist, q_true);
            gen(&miTablaCuadruplas, ":=", "verdadero", NULL, $1.place);

            // 2. Salto incondicional al final (dejamos destino NULL y guardamos su cuádrupla)
            ListaCuads salto_fin = makelist(gen(&miTablaCuadruplas, "goto", NULL, NULL, NULL));

            // 3. Camino falso: rellenamos falselist para que salte aquí y asigne "falso"
            int q_false = nextquad(&miTablaCuadruplas);
            backpatch(&miTablaCuadruplas, $3.falselist, q_false);
            gen(&miTablaCuadruplas, ":=", "falso", NULL, $1.place);

            // 4. Rellenamos el goto de salto_fin con la siguiente cuádrupla tras el bloque
            backpatch(&miTablaCuadruplas, salto_fin, nextquad(&miTablaCuadruplas));
        }
        //CASO OPERANDO Y EXPRESION MISMO TIPO -> SE PUEDE HACER (pasar "a":entero := 1+1 o "a":real := 1.0+1.0)
        else if ($1.tipo == $3.tipo) {
            gen(&miTablaCuadruplas, ":=", $3.place, NULL, $1.place);
        }
        //CASO OPERANDO REAL Y EXPRESION ENTERO -> SE PUEDE HACER (pasar "a":entero := 2.0 + 3.0)
        else if ($1.tipo == REAL && $3.tipo == ENTERO) {
            char temp[64];
            nuevo_temp(&miTablaSimbolos, REAL, temp, sizeof(temp));
            gen(&miTablaCuadruplas, "inttoreal", $3.place, NULL, temp);
            gen(&miTablaCuadruplas, ":=", temp, NULL, $1.place);
        }
        //CASO OPERANDO TIPO ENTERO Y EXPRESION REAL -> NO SE PUEDE HACER (pasar "a":real := 1+1)
        else if ($1.tipo == ENTERO && $3.tipo == REAL) {
            printf("Error Semantico: no se puede asignar REAL a ENTERO en '%s' (linea %d).\n", $1.place, yylineno);
        }
        //CASO TIPOS INCOMPATIBLES
        else {
            printf("Error Semantico: tipos incompatibles en asignacion a '%s' (linea %d).\n", $1.place, yylineno);
        }
    }
;

alternativa:
    SI_TK expresion FLECHA_TK instrucciones lista_opciones FSI_TK { }
;

lista_opciones:
    CORCHETES_TK expresion FLECHA_TK instrucciones lista_opciones { }
    | { }
;

iteracion:
    it_cota_fija { }
    | it_cota_exp { }
;

it_cota_exp:
    MIENTRAS_TK M expresion HACER_TK M instrucciones FMIENTRAS_TK {
        //CASO LA EXPRESION ES NULA, NO SE PUEDE HACER
        if ($3.tipo == NULO) {
            /* Error ya reportado en expresion */
        } 
        //CASO LA EXPRESION NO ES BOOLEANA, NO SE PUEDE HACER
        else if ($3.tipo != BOOL) {
            printf("Error Semantico: la condicion de 'mientras' debe ser booleana (linea %d).\n", yylineno);
        } 
        //CASO LA EXPRESION ES BOOLEANA, SE PUEDE HACER
        else {
            //SI LA EXPRESION ES VERDADERA, SE EJECUTA EL BLOQUE DE INSTRUCCIONES
            // saltamos al inicio del cuerpo del bucle con $5 (inicio de $6).
            backpatch(&miTablaCuadruplas, $3.truelist, $5);

            //Al terminar el bloque de instrucciones se evalua la expresion de nuevo entonces volvemos a $2
            char destino_inicio[16];
            snprintf(destino_inicio, sizeof(destino_inicio), "%d", $2);
            gen(&miTablaCuadruplas, "goto", NULL, NULL, destino_inicio);
            
            //SI LA EXPRESION ES FALSA, SE SALE DEL BUCLE A LA SIGUIENTE CUADRUPLA
            backpatch(&miTablaCuadruplas, $3.falselist, nextquad(&miTablaCuadruplas));
        }
    }
;
it_cota_fija:
    {}
;




//ACCIONES Y FUNCIONES
accion_d:
    ACCION_TK a_cabecera bloque FACCION_TK { }
;

funcion_d:
    FUNCION_TK f_cabecera bloque DEV_TK expresion FFUNCION_TK { }
;

a_cabecera:
    IDENTIFICADOR_TK PARENTESISA_TK d_par_form PARENTESISC_TK PUNTOYCOMA_TK { }
;

f_cabecera:
    IDENTIFICADOR_TK PARENTESISA_TK lista_d_var PARENTESISC_TK DEV_TK d_tipo PUNTOYCOMA_TK { }
;

d_par_form:
    d_p_form PUNTOYCOMA_TK d_par_form { }
    |{ }
;

d_p_form:
    ENT_TK lista_id DOSPUNTOS_TK d_tipo { }
    | SAL_TK lista_id DOSPUNTOS_TK d_tipo { }
    | ES_TK lista_id DOSPUNTOS_TK d_tipo { }
;

accion_ll:
    IDENTIFICADOR_TK PARENTESISA_TK l_ll PARENTESISC_TK { }
;

funcion_ll:
    IDENTIFICADOR_TK PARENTESISA_TK l_ll PARENTESISC_TK { }
;

l_ll:
    expresion COMA_TK l_ll { }
    | expresion { }
    |{ }
;

%%

int main(int argc, char **argv) {
	inicializar_tabla(&miTablaSimbolos);
    inicializar_tc(&miTablaCuadruplas);


	++argv, --argc;
	if (argc > 0) {
		yyin = fopen(argv[0], "r");
		if (!yyin) {
			perror("Error al abrir el archivo de entrada");
			return 1;
		}
	} else {
		yyin = stdin;
	}

	int resultado = yyparse();

	if (resultado == 0) {
		printf("\n[OK] Sintaxis correcta.\n");
		imprimir_tabla(&miTablaSimbolos);
		imprimir_tabla_cuadruplas(&miTablaCuadruplas);

	} else {
		printf("\n[ERROR] Error de sintaxis.\n");
	}

	if (argc > 0 && yyin != NULL) {
		fclose(yyin);
	}

	return resultado;
}

void yyerror(char * s){
	printf("\tBISON: ERROR, %s\n", s);
}


