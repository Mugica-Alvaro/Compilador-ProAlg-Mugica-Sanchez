# MEMORIA COMPILADOR - ProAlg  (FLEX + BISON) (Javier Sanchez Jaurrieta y Alvaro Mugica Garcia)


# 1) QUE HEMOS CONSEGUIDO QUE HAGA NUESTRO COMPILADOR:

        - Analisis lexico y sintactico completo de programas ProAlg (cabecera, declaraciones, bloque y comentarios de pre/postcondicion), detectando errores con su número de línea
        - Gestion de la tabla de simbolos con tipos, control de duplicados en var, deteccion de variables no declaradas y creacion de temporales (t1, t2...).
        - Comprobacion de tipos en expresiones y asignaciones, con conversion automatica de entero a real (inttoreal) y bloqueo de asignaciones no validas (como real a entero).
        - Generacion de cuadruplas para asignaciones, operaciones aritmeticas/relacionales, operadores logicos (y, o, no) y control de flujo (solamente hecho el mientras, para y alternativa NO) mediante backpatching.
        - Salida limpia por pantalla mostrando la confirmacion de sintaxis, la tabla de simbolos y la tabla de cuadruplas (admitiendo tanto ficheros como entrada estandar a la hora de probar el compilador)
        
        
        - APARTADOS QUE NO HEMOS CONSEGUIDO COMPLETAR A TIEMPO:
        
                • Control de flujo: alternativa (si) y bulces para (for)
                • Acciones y funciones 
                • Tipos compuestos  (tuplas, tablas...) 
                
                Todo estos se reconocen sintacticamente, pero aún no generan sus cuádruplas (estan vacias las subrutinas)
                
 
# 2) CARACTERISTICAS ESPECIFICAS DE NUESTRO LEXICO Y NUESTRA GRAMATICA

        2.1) ANALIZADOR LEXICO (scanner.l):
    
                    • Reconocimiento de las 38 palabras reservadas de ProAlg, ademas de los booleanos verdadero / falso
                    
                                ∙ Estructura y bloques: accion, algoritmo, faccion, falgoritmo, ffuncion, fmientras, fpara, fsi, ftipo, ftupla, funcion, fvar, hacer, hasta, mientras, para, si
                                ∙ Tipos, constantes y variables: booleano, cadena, caracter, const, de, dev, ent, entero, e/s, fconst, real, ref, sal, tabla, tipo, tupla, var
                                ∙ Operadores y control: continuar, div, mod, no, o, y
                                
                    • Caracteres entre comillas dobles ("a"), cadenas entre comillas simples ('hola') con escape /, reales con punto/exponente o sufijo r/R, y enteros con exponente opcional
                    
                    • Comentarios { ... } (admitiendo /}) devueltos como COMENTARIO_TK, ignorando espacios y saltos de linea llevando la cuenta de la linea
                    
                    • Distincion de mayusculas y minusculas en identificadores (a y A son distintos) pero no en palabras reservadas (mientras, MIENTRAS -> son lo mismo)
                    
                    • Los espacios y saltos de linea solo separan tokens y no tienen valor semantico
                    
                    • El lexico reconoce los simbolos y operadores propios de ProAlg (:=, ;, ,, .., :, ->, [], =, (, ), [, ], relacionales como <, >, <=, >=, <>, y aritmeticos como +, -, *, /)
                    
                    • Errores lexicos: ante caracteres no reconocidos fuera de los entornos permitidos, el escaner avisa por pantalla (ERROR LÉXICO) y continua
                
        2.2) GRAMATICA (parser.y):
                    
                    • Prioridades y asociatividades definidas (%left, %right, %nonassoc y %prec MENOSU), para quitar los conflictos shift/reduce
                    
                    • Generacion de cuadruplas (generacion de codigo intermedio) y backpatching 
                    
                    • Solo 3 conflictos reduce/reduce menores por reglas vacias (subrutinas sin completar como alternativa, para, acciones y funciones....)
                    
                    • Marcador M para guardar el numero de cuadrupla y hacer backpatching en y, o y mientras
                    
                    • Uso de pexp (lugar, tipo, truelist/falselist) y pilas palid para insertar simbolos sin duplicados (controlando var y ent/sal).
                    
                    • Comprobacion de tipos en operaciones aritmeticas, relacionales, logicas y asignaciones (:=). Cambiando directamente de entero a real, evitando asignar un real a un entero
    
                        
                    
# 3) PASOS A DAR PARA COMPROBAR NUESTRO TRABAJO

        3.1) Comprobar el funcionamiento utilizando el makefile que hemos incluido:

                    1. Compilar el proyecto:
                    
                            make

                    2. Ejecutar mostrando el resultado por pantalla utilizando cualquier archivo como entrada (NO tiene por que ser obligatoriamente ejemplo1.alg ejemplo2.alg o ejemplo3.alg) (por defecto usa ejemplo1.alg):
                    
                            make pantalla
                            make pantalla ARCHIVO_ENTRADA=ejemploFitxi.alg

                    3. Ejecutar guardando la salida en un archivo utilizando cualquier archivo como entrada y cualquier archivo como salida (por defecto usa ejemplo1.alg y salida.txt):
                    
                            make archivo
                            make archivo ARCHIVO_ENTRADA=ejemploFitxi.alg ARCHIVO_SALIDA=resultadoEjemploFitxi.txt

                    4. Ejecutar directamente los ejemplos rápidos (los 3 ejemplos del guion de practicas) mostrando el resultado por pantalla
                    
                            make run1   (ejemplo1.alg)
                            make run2   (ejemplo2.alg)
                            make run3   (ejemplo3.alg)

                    5. Borrar el ejecutable y todos los ficheros generados al compilar:
                    
                            make clean
                            

        3.2) Comprobar el funcionamiento compilando todo a mano paso a paso:

                    1. Generar el analizador sintactico con Bison:
                        
                            bison -d -v parser.y

                    2. Generar el analizador lexico con Flex:
                    
                            flex scanner.l

                    3. Compilar todos los modulos y generar el ejecutable:
                        
                            gcc -Wall -g parser.tab.c lex.yy.c tabla_simbolos.c tabla_cuadruplas.c -o compilador -lfl

                    4. Ejecutar cualquiera de los ejemplos de prueba:
                        
                            - Por pantalla:
                            
                                ./compilador ejemplo1.alg
                                ./compilador ejemplo2.alg
                                ./compilador ejemplo3.alg

                            - Guardando el resultado en un archivo (redirigir salida estandar):
                            
                                ./compilador ejemplo1.alg > salida.txt



