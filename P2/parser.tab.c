/* A Bison parser, made by GNU Bison 3.8.2.  */

/* Bison implementation for Yacc-like parsers in C

   Copyright (C) 1984, 1989-1990, 2000-2015, 2018-2021 Free Software Foundation,
   Inc.

   This program is free software: you can redistribute it and/or modify
   it under the terms of the GNU General Public License as published by
   the Free Software Foundation, either version 3 of the License, or
   (at your option) any later version.

   This program is distributed in the hope that it will be useful,
   but WITHOUT ANY WARRANTY; without even the implied warranty of
   MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the
   GNU General Public License for more details.

   You should have received a copy of the GNU General Public License
   along with this program.  If not, see <https://www.gnu.org/licenses/>.  */

/* As a special exception, you may create a larger work that contains
   part or all of the Bison parser skeleton and distribute that work
   under terms of your choice, so long as that work isn't itself a
   parser generator using the skeleton or a modified version thereof
   as a parser skeleton.  Alternatively, if you modify or redistribute
   the parser skeleton itself, you may (at your option) remove this
   special exception, which will cause the skeleton and the resulting
   Bison output files to be licensed under the GNU General Public
   License without this special exception.

   This special exception was added by the Free Software Foundation in
   version 2.2 of Bison.  */

/* C LALR(1) parser skeleton written by Richard Stallman, by
   simplifying the original so-called "semantic" parser.  */

/* DO NOT RELY ON FEATURES THAT ARE NOT DOCUMENTED in the manual,
   especially those whose name start with YY_ or yy_.  They are
   private implementation details that can be changed or removed.  */

/* All symbols defined below should begin with yy or YY, to avoid
   infringing on user name space.  This should be done even for local
   variables, as they might otherwise be expanded by user macros.
   There are some unavoidable exceptions within include files to
   define necessary library symbols; they are noted "INFRINGES ON
   USER NAME SPACE" below.  */

/* Identify Bison output, and Bison version.  */
#define YYBISON 30802

/* Bison version string.  */
#define YYBISON_VERSION "3.8.2"

/* Skeleton name.  */
#define YYSKELETON_NAME "yacc.c"

/* Pure parsers.  */
#define YYPURE 0

/* Push parsers.  */
#define YYPUSH 0

/* Pull parsers.  */
#define YYPULL 1




/* First part of user prologue.  */
#line 1 "parser.y"

	#include <stdio.h>
	#include <stdlib.h>

	#include "tabla_simbolos.h"


	//#include "nombresDeTipos.h"
	//#include "literal.h"
	//#include "tablaDeConstantes.h"


	int yylex(); // Usamos la funcion que se crea gracias a flex
	void yyerror(char *); // Prototipo de una funcion necesaria
	extern FILE* yyin; // Usamos la varible de Flex en la que viene la entrada

	extern int yylineno;
	extern char *yytext;

	tabla_simbolos miTablaSimbolos;

	#define YYDEBUG 1 //Permite activar el modo Debugg de Bison

#line 95 "parser.tab.c"

# ifndef YY_CAST
#  ifdef __cplusplus
#   define YY_CAST(Type, Val) static_cast<Type> (Val)
#   define YY_REINTERPRET_CAST(Type, Val) reinterpret_cast<Type> (Val)
#  else
#   define YY_CAST(Type, Val) ((Type) (Val))
#   define YY_REINTERPRET_CAST(Type, Val) ((Type) (Val))
#  endif
# endif
# ifndef YY_NULLPTR
#  if defined __cplusplus
#   if 201103L <= __cplusplus
#    define YY_NULLPTR nullptr
#   else
#    define YY_NULLPTR 0
#   endif
#  else
#   define YY_NULLPTR ((void*)0)
#  endif
# endif

#include "parser.tab.h"
/* Symbol kind.  */
enum yysymbol_kind_t
{
  YYSYMBOL_YYEMPTY = -2,
  YYSYMBOL_YYEOF = 0,                      /* "end of file"  */
  YYSYMBOL_YYerror = 1,                    /* error  */
  YYSYMBOL_YYUNDEF = 2,                    /* "invalid token"  */
  YYSYMBOL_ALGORITMO_TK = 3,               /* ALGORITMO_TK  */
  YYSYMBOL_PUNTOYCOMA_TK = 4,              /* PUNTOYCOMA_TK  */
  YYSYMBOL_FALGORITMO_TK = 5,              /* FALGORITMO_TK  */
  YYSYMBOL_TIPO_TK = 6,                    /* TIPO_TK  */
  YYSYMBOL_FTIPO_TK = 7,                   /* FTIPO_TK  */
  YYSYMBOL_CONST_TK = 8,                   /* CONST_TK  */
  YYSYMBOL_FCONST_TK = 9,                  /* FCONST_TK  */
  YYSYMBOL_VAR_TK = 10,                    /* VAR_TK  */
  YYSYMBOL_FVAR_TK = 11,                   /* FVAR_TK  */
  YYSYMBOL_IGUAL_TK = 12,                  /* IGUAL_TK  */
  YYSYMBOL_TUPLA_TK = 13,                  /* TUPLA_TK  */
  YYSYMBOL_FTUPLA_TK = 14,                 /* FTUPLA_TK  */
  YYSYMBOL_TABLA_TK = 15,                  /* TABLA_TK  */
  YYSYMBOL_DE_TK = 16,                     /* DE_TK  */
  YYSYMBOL_REF_TK = 17,                    /* REF_TK  */
  YYSYMBOL_DOBLEPUNTO_TK = 18,             /* DOBLEPUNTO_TK  */
  YYSYMBOL_LITERAL_TK = 19,                /* LITERAL_TK  */
  YYSYMBOL_DOSPUNTOS_TK = 20,              /* DOSPUNTOS_TK  */
  YYSYMBOL_ENTERO_TK = 21,                 /* ENTERO_TK  */
  YYSYMBOL_REAL_TK = 22,                   /* REAL_TK  */
  YYSYMBOL_BOOLEANO_TK = 23,               /* BOOLEANO_TK  */
  YYSYMBOL_CADENA_TK = 24,                 /* CADENA_TK  */
  YYSYMBOL_CARACTER_TK = 25,               /* CARACTER_TK  */
  YYSYMBOL_COMA_TK = 26,                   /* COMA_TK  */
  YYSYMBOL_ENT_TK = 27,                    /* ENT_TK  */
  YYSYMBOL_SAL_TK = 28,                    /* SAL_TK  */
  YYSYMBOL_ES_TK = 29,                     /* ES_TK  */
  YYSYMBOL_SUMA_TK = 30,                   /* SUMA_TK  */
  YYSYMBOL_RESTA_TK = 31,                  /* RESTA_TK  */
  YYSYMBOL_MULT_TK = 32,                   /* MULT_TK  */
  YYSYMBOL_DIVARIT_TK = 33,                /* DIVARIT_TK  */
  YYSYMBOL_MOD_TK = 34,                    /* MOD_TK  */
  YYSYMBOL_DIV_TK = 35,                    /* DIV_TK  */
  YYSYMBOL_PARENTESISA_TK = 36,            /* PARENTESISA_TK  */
  YYSYMBOL_PARENTESISC_TK = 37,            /* PARENTESISC_TK  */
  YYSYMBOL_CORCHETEA_TK = 38,              /* CORCHETEA_TK  */
  YYSYMBOL_CORCHETEC_TK = 39,              /* CORCHETEC_TK  */
  YYSYMBOL_CORCHETES_TK = 40,              /* CORCHETES_TK  */
  YYSYMBOL_PUNTO_TK = 41,                  /* PUNTO_TK  */
  YYSYMBOL_Y_TK = 42,                      /* Y_TK  */
  YYSYMBOL_O_TK = 43,                      /* O_TK  */
  YYSYMBOL_NO_TK = 44,                     /* NO_TK  */
  YYSYMBOL_MENOR_TK = 45,                  /* MENOR_TK  */
  YYSYMBOL_MAYOR_TK = 46,                  /* MAYOR_TK  */
  YYSYMBOL_MENORIGUAL_TK = 47,             /* MENORIGUAL_TK  */
  YYSYMBOL_MAYORIGUAL_TK = 48,             /* MAYORIGUAL_TK  */
  YYSYMBOL_DIFERENTE_TK = 49,              /* DIFERENTE_TK  */
  YYSYMBOL_CONTINUAR_TK = 50,              /* CONTINUAR_TK  */
  YYSYMBOL_ASIGNACION_TK = 51,             /* ASIGNACION_TK  */
  YYSYMBOL_SI_TK = 52,                     /* SI_TK  */
  YYSYMBOL_FLECHA_TK = 53,                 /* FLECHA_TK  */
  YYSYMBOL_FSI_TK = 54,                    /* FSI_TK  */
  YYSYMBOL_MIENTRAS_TK = 55,               /* MIENTRAS_TK  */
  YYSYMBOL_HACER_TK = 56,                  /* HACER_TK  */
  YYSYMBOL_FMIENTRAS_TK = 57,              /* FMIENTRAS_TK  */
  YYSYMBOL_PARA_TK = 58,                   /* PARA_TK  */
  YYSYMBOL_HASTA_TK = 59,                  /* HASTA_TK  */
  YYSYMBOL_FPARA_TK = 60,                  /* FPARA_TK  */
  YYSYMBOL_ACCION_TK = 61,                 /* ACCION_TK  */
  YYSYMBOL_FACCION_TK = 62,                /* FACCION_TK  */
  YYSYMBOL_FUNCION_TK = 63,                /* FUNCION_TK  */
  YYSYMBOL_DEV_TK = 64,                    /* DEV_TK  */
  YYSYMBOL_FFUNCION_TK = 65,               /* FFUNCION_TK  */
  YYSYMBOL_COMENTARIO_TK = 66,             /* COMENTARIO_TK  */
  YYSYMBOL_VERDADERO_TK = 67,              /* VERDADERO_TK  */
  YYSYMBOL_FALSO_TK = 68,                  /* FALSO_TK  */
  YYSYMBOL_IDENTIFICADOR_TK = 69,          /* IDENTIFICADOR_TK  */
  YYSYMBOL_MENOSU = 70,                    /* MENOSU  */
  YYSYMBOL_YYACCEPT = 71,                  /* $accept  */
  YYSYMBOL_desc_algoritmo = 72,            /* desc_algoritmo  */
  YYSYMBOL_cabecera_alg = 73,              /* cabecera_alg  */
  YYSYMBOL_bloque_alg = 74,                /* bloque_alg  */
  YYSYMBOL_decl_globales = 75,             /* decl_globales  */
  YYSYMBOL_decl_a_f = 76,                  /* decl_a_f  */
  YYSYMBOL_bloque = 77,                    /* bloque  */
  YYSYMBOL_declaraciones = 78,             /* declaraciones  */
  YYSYMBOL_declaracion_tipo = 79,          /* declaracion_tipo  */
  YYSYMBOL_declaracion_const = 80,         /* declaracion_const  */
  YYSYMBOL_declaracion_var = 81,           /* declaracion_var  */
  YYSYMBOL_lista_d_tipo = 82,              /* lista_d_tipo  */
  YYSYMBOL_d_tipo = 83,                    /* d_tipo  */
  YYSYMBOL_expresion_t = 84,               /* expresion_t  */
  YYSYMBOL_lista_campos = 85,              /* lista_campos  */
  YYSYMBOL_tipo_base = 86,                 /* tipo_base  */
  YYSYMBOL_lista_d_cte = 87,               /* lista_d_cte  */
  YYSYMBOL_lista_d_var = 88,               /* lista_d_var  */
  YYSYMBOL_lista_id = 89,                  /* lista_id  */
  YYSYMBOL_decl_ent_sal = 90,              /* decl_ent_sal  */
  YYSYMBOL_decl_ent = 91,                  /* decl_ent  */
  YYSYMBOL_decl_sal = 92,                  /* decl_sal  */
  YYSYMBOL_expresion = 93,                 /* expresion  */
  YYSYMBOL_exp = 94,                       /* exp  */
  YYSYMBOL_operando = 95,                  /* operando  */
  YYSYMBOL_instrucciones = 96,             /* instrucciones  */
  YYSYMBOL_instruccion = 97,               /* instruccion  */
  YYSYMBOL_asignacion = 98,                /* asignacion  */
  YYSYMBOL_alternativa = 99,               /* alternativa  */
  YYSYMBOL_lista_opciones = 100,           /* lista_opciones  */
  YYSYMBOL_iteracion = 101,                /* iteracion  */
  YYSYMBOL_it_cota_exp = 102,              /* it_cota_exp  */
  YYSYMBOL_it_cota_fija = 103,             /* it_cota_fija  */
  YYSYMBOL_accion_d = 104,                 /* accion_d  */
  YYSYMBOL_funcion_d = 105,                /* funcion_d  */
  YYSYMBOL_a_cabecera = 106,               /* a_cabecera  */
  YYSYMBOL_f_cabecera = 107,               /* f_cabecera  */
  YYSYMBOL_d_par_form = 108,               /* d_par_form  */
  YYSYMBOL_d_p_form = 109,                 /* d_p_form  */
  YYSYMBOL_accion_ll = 110,                /* accion_ll  */
  YYSYMBOL_funcion_ll = 111,               /* funcion_ll  */
  YYSYMBOL_l_ll = 112                      /* l_ll  */
};
typedef enum yysymbol_kind_t yysymbol_kind_t;




#ifdef short
# undef short
#endif

/* On compilers that do not define __PTRDIFF_MAX__ etc., make sure
   <limits.h> and (if available) <stdint.h> are included
   so that the code can choose integer types of a good width.  */

#ifndef __PTRDIFF_MAX__
# include <limits.h> /* INFRINGES ON USER NAME SPACE */
# if defined __STDC_VERSION__ && 199901 <= __STDC_VERSION__
#  include <stdint.h> /* INFRINGES ON USER NAME SPACE */
#  define YY_STDINT_H
# endif
#endif

/* Narrow types that promote to a signed type and that can represent a
   signed or unsigned integer of at least N bits.  In tables they can
   save space and decrease cache pressure.  Promoting to a signed type
   helps avoid bugs in integer arithmetic.  */

#ifdef __INT_LEAST8_MAX__
typedef __INT_LEAST8_TYPE__ yytype_int8;
#elif defined YY_STDINT_H
typedef int_least8_t yytype_int8;
#else
typedef signed char yytype_int8;
#endif

#ifdef __INT_LEAST16_MAX__
typedef __INT_LEAST16_TYPE__ yytype_int16;
#elif defined YY_STDINT_H
typedef int_least16_t yytype_int16;
#else
typedef short yytype_int16;
#endif

/* Work around bug in HP-UX 11.23, which defines these macros
   incorrectly for preprocessor constants.  This workaround can likely
   be removed in 2023, as HPE has promised support for HP-UX 11.23
   (aka HP-UX 11i v2) only through the end of 2022; see Table 2 of
   <https://h20195.www2.hpe.com/V2/getpdf.aspx/4AA4-7673ENW.pdf>.  */
#ifdef __hpux
# undef UINT_LEAST8_MAX
# undef UINT_LEAST16_MAX
# define UINT_LEAST8_MAX 255
# define UINT_LEAST16_MAX 65535
#endif

#if defined __UINT_LEAST8_MAX__ && __UINT_LEAST8_MAX__ <= __INT_MAX__
typedef __UINT_LEAST8_TYPE__ yytype_uint8;
#elif (!defined __UINT_LEAST8_MAX__ && defined YY_STDINT_H \
       && UINT_LEAST8_MAX <= INT_MAX)
typedef uint_least8_t yytype_uint8;
#elif !defined __UINT_LEAST8_MAX__ && UCHAR_MAX <= INT_MAX
typedef unsigned char yytype_uint8;
#else
typedef short yytype_uint8;
#endif

#if defined __UINT_LEAST16_MAX__ && __UINT_LEAST16_MAX__ <= __INT_MAX__
typedef __UINT_LEAST16_TYPE__ yytype_uint16;
#elif (!defined __UINT_LEAST16_MAX__ && defined YY_STDINT_H \
       && UINT_LEAST16_MAX <= INT_MAX)
typedef uint_least16_t yytype_uint16;
#elif !defined __UINT_LEAST16_MAX__ && USHRT_MAX <= INT_MAX
typedef unsigned short yytype_uint16;
#else
typedef int yytype_uint16;
#endif

#ifndef YYPTRDIFF_T
# if defined __PTRDIFF_TYPE__ && defined __PTRDIFF_MAX__
#  define YYPTRDIFF_T __PTRDIFF_TYPE__
#  define YYPTRDIFF_MAXIMUM __PTRDIFF_MAX__
# elif defined PTRDIFF_MAX
#  ifndef ptrdiff_t
#   include <stddef.h> /* INFRINGES ON USER NAME SPACE */
#  endif
#  define YYPTRDIFF_T ptrdiff_t
#  define YYPTRDIFF_MAXIMUM PTRDIFF_MAX
# else
#  define YYPTRDIFF_T long
#  define YYPTRDIFF_MAXIMUM LONG_MAX
# endif
#endif

#ifndef YYSIZE_T
# ifdef __SIZE_TYPE__
#  define YYSIZE_T __SIZE_TYPE__
# elif defined size_t
#  define YYSIZE_T size_t
# elif defined __STDC_VERSION__ && 199901 <= __STDC_VERSION__
#  include <stddef.h> /* INFRINGES ON USER NAME SPACE */
#  define YYSIZE_T size_t
# else
#  define YYSIZE_T unsigned
# endif
#endif

#define YYSIZE_MAXIMUM                                  \
  YY_CAST (YYPTRDIFF_T,                                 \
           (YYPTRDIFF_MAXIMUM < YY_CAST (YYSIZE_T, -1)  \
            ? YYPTRDIFF_MAXIMUM                         \
            : YY_CAST (YYSIZE_T, -1)))

#define YYSIZEOF(X) YY_CAST (YYPTRDIFF_T, sizeof (X))


/* Stored state numbers (used for stacks). */
typedef yytype_uint8 yy_state_t;

/* State numbers in computations.  */
typedef int yy_state_fast_t;

#ifndef YY_
# if defined YYENABLE_NLS && YYENABLE_NLS
#  if ENABLE_NLS
#   include <libintl.h> /* INFRINGES ON USER NAME SPACE */
#   define YY_(Msgid) dgettext ("bison-runtime", Msgid)
#  endif
# endif
# ifndef YY_
#  define YY_(Msgid) Msgid
# endif
#endif


#ifndef YY_ATTRIBUTE_PURE
# if defined __GNUC__ && 2 < __GNUC__ + (96 <= __GNUC_MINOR__)
#  define YY_ATTRIBUTE_PURE __attribute__ ((__pure__))
# else
#  define YY_ATTRIBUTE_PURE
# endif
#endif

#ifndef YY_ATTRIBUTE_UNUSED
# if defined __GNUC__ && 2 < __GNUC__ + (7 <= __GNUC_MINOR__)
#  define YY_ATTRIBUTE_UNUSED __attribute__ ((__unused__))
# else
#  define YY_ATTRIBUTE_UNUSED
# endif
#endif

/* Suppress unused-variable warnings by "using" E.  */
#if ! defined lint || defined __GNUC__
# define YY_USE(E) ((void) (E))
#else
# define YY_USE(E) /* empty */
#endif

/* Suppress an incorrect diagnostic about yylval being uninitialized.  */
#if defined __GNUC__ && ! defined __ICC && 406 <= __GNUC__ * 100 + __GNUC_MINOR__
# if __GNUC__ * 100 + __GNUC_MINOR__ < 407
#  define YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN                           \
    _Pragma ("GCC diagnostic push")                                     \
    _Pragma ("GCC diagnostic ignored \"-Wuninitialized\"")
# else
#  define YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN                           \
    _Pragma ("GCC diagnostic push")                                     \
    _Pragma ("GCC diagnostic ignored \"-Wuninitialized\"")              \
    _Pragma ("GCC diagnostic ignored \"-Wmaybe-uninitialized\"")
# endif
# define YY_IGNORE_MAYBE_UNINITIALIZED_END      \
    _Pragma ("GCC diagnostic pop")
#else
# define YY_INITIAL_VALUE(Value) Value
#endif
#ifndef YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN
# define YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN
# define YY_IGNORE_MAYBE_UNINITIALIZED_END
#endif
#ifndef YY_INITIAL_VALUE
# define YY_INITIAL_VALUE(Value) /* Nothing. */
#endif

#if defined __cplusplus && defined __GNUC__ && ! defined __ICC && 6 <= __GNUC__
# define YY_IGNORE_USELESS_CAST_BEGIN                          \
    _Pragma ("GCC diagnostic push")                            \
    _Pragma ("GCC diagnostic ignored \"-Wuseless-cast\"")
# define YY_IGNORE_USELESS_CAST_END            \
    _Pragma ("GCC diagnostic pop")
#endif
#ifndef YY_IGNORE_USELESS_CAST_BEGIN
# define YY_IGNORE_USELESS_CAST_BEGIN
# define YY_IGNORE_USELESS_CAST_END
#endif


#define YY_ASSERT(E) ((void) (0 && (E)))

#if !defined yyoverflow

/* The parser invokes alloca or malloc; define the necessary symbols.  */

# ifdef YYSTACK_USE_ALLOCA
#  if YYSTACK_USE_ALLOCA
#   ifdef __GNUC__
#    define YYSTACK_ALLOC __builtin_alloca
#   elif defined __BUILTIN_VA_ARG_INCR
#    include <alloca.h> /* INFRINGES ON USER NAME SPACE */
#   elif defined _AIX
#    define YYSTACK_ALLOC __alloca
#   elif defined _MSC_VER
#    include <malloc.h> /* INFRINGES ON USER NAME SPACE */
#    define alloca _alloca
#   else
#    define YYSTACK_ALLOC alloca
#    if ! defined _ALLOCA_H && ! defined EXIT_SUCCESS
#     include <stdlib.h> /* INFRINGES ON USER NAME SPACE */
      /* Use EXIT_SUCCESS as a witness for stdlib.h.  */
#     ifndef EXIT_SUCCESS
#      define EXIT_SUCCESS 0
#     endif
#    endif
#   endif
#  endif
# endif

# ifdef YYSTACK_ALLOC
   /* Pacify GCC's 'empty if-body' warning.  */
#  define YYSTACK_FREE(Ptr) do { /* empty */; } while (0)
#  ifndef YYSTACK_ALLOC_MAXIMUM
    /* The OS might guarantee only one guard page at the bottom of the stack,
       and a page size can be as small as 4096 bytes.  So we cannot safely
       invoke alloca (N) if N exceeds 4096.  Use a slightly smaller number
       to allow for a few compiler-allocated temporary stack slots.  */
#   define YYSTACK_ALLOC_MAXIMUM 4032 /* reasonable circa 2006 */
#  endif
# else
#  define YYSTACK_ALLOC YYMALLOC
#  define YYSTACK_FREE YYFREE
#  ifndef YYSTACK_ALLOC_MAXIMUM
#   define YYSTACK_ALLOC_MAXIMUM YYSIZE_MAXIMUM
#  endif
#  if (defined __cplusplus && ! defined EXIT_SUCCESS \
       && ! ((defined YYMALLOC || defined malloc) \
             && (defined YYFREE || defined free)))
#   include <stdlib.h> /* INFRINGES ON USER NAME SPACE */
#   ifndef EXIT_SUCCESS
#    define EXIT_SUCCESS 0
#   endif
#  endif
#  ifndef YYMALLOC
#   define YYMALLOC malloc
#   if ! defined malloc && ! defined EXIT_SUCCESS
void *malloc (YYSIZE_T); /* INFRINGES ON USER NAME SPACE */
#   endif
#  endif
#  ifndef YYFREE
#   define YYFREE free
#   if ! defined free && ! defined EXIT_SUCCESS
void free (void *); /* INFRINGES ON USER NAME SPACE */
#   endif
#  endif
# endif
#endif /* !defined yyoverflow */

#if (! defined yyoverflow \
     && (! defined __cplusplus \
         || (defined YYSTYPE_IS_TRIVIAL && YYSTYPE_IS_TRIVIAL)))

/* A type that is properly aligned for any stack member.  */
union yyalloc
{
  yy_state_t yyss_alloc;
  YYSTYPE yyvs_alloc;
};

/* The size of the maximum gap between one aligned stack and the next.  */
# define YYSTACK_GAP_MAXIMUM (YYSIZEOF (union yyalloc) - 1)

/* The size of an array large to enough to hold all stacks, each with
   N elements.  */
# define YYSTACK_BYTES(N) \
     ((N) * (YYSIZEOF (yy_state_t) + YYSIZEOF (YYSTYPE)) \
      + YYSTACK_GAP_MAXIMUM)

# define YYCOPY_NEEDED 1

/* Relocate STACK from its old location to the new one.  The
   local variables YYSIZE and YYSTACKSIZE give the old and new number of
   elements in the stack, and YYPTR gives the new location of the
   stack.  Advance YYPTR to a properly aligned location for the next
   stack.  */
# define YYSTACK_RELOCATE(Stack_alloc, Stack)                           \
    do                                                                  \
      {                                                                 \
        YYPTRDIFF_T yynewbytes;                                         \
        YYCOPY (&yyptr->Stack_alloc, Stack, yysize);                    \
        Stack = &yyptr->Stack_alloc;                                    \
        yynewbytes = yystacksize * YYSIZEOF (*Stack) + YYSTACK_GAP_MAXIMUM; \
        yyptr += yynewbytes / YYSIZEOF (*yyptr);                        \
      }                                                                 \
    while (0)

#endif

#if defined YYCOPY_NEEDED && YYCOPY_NEEDED
/* Copy COUNT objects from SRC to DST.  The source and destination do
   not overlap.  */
# ifndef YYCOPY
#  if defined __GNUC__ && 1 < __GNUC__
#   define YYCOPY(Dst, Src, Count) \
      __builtin_memcpy (Dst, Src, YY_CAST (YYSIZE_T, (Count)) * sizeof (*(Src)))
#  else
#   define YYCOPY(Dst, Src, Count)              \
      do                                        \
        {                                       \
          YYPTRDIFF_T yyi;                      \
          for (yyi = 0; yyi < (Count); yyi++)   \
            (Dst)[yyi] = (Src)[yyi];            \
        }                                       \
      while (0)
#  endif
# endif
#endif /* !YYCOPY_NEEDED */

/* YYFINAL -- State number of the termination state.  */
#define YYFINAL  4
/* YYLAST -- Last index in YYTABLE.  */
#define YYLAST   363

/* YYNTOKENS -- Number of terminals.  */
#define YYNTOKENS  71
/* YYNNTS -- Number of nonterminals.  */
#define YYNNTS  42
/* YYNRULES -- Number of rules.  */
#define YYNRULES  104
/* YYNSTATES -- Number of states.  */
#define YYNSTATES  236

/* YYMAXUTOK -- Last valid token kind.  */
#define YYMAXUTOK   325


/* YYTRANSLATE(TOKEN-NUM) -- Symbol number corresponding to TOKEN-NUM
   as returned by yylex, with out-of-bounds checking.  */
#define YYTRANSLATE(YYX)                                \
  (0 <= (YYX) && (YYX) <= YYMAXUTOK                     \
   ? YY_CAST (yysymbol_kind_t, yytranslate[YYX])        \
   : YYSYMBOL_YYUNDEF)

/* YYTRANSLATE[TOKEN-NUM] -- Symbol number corresponding to TOKEN-NUM
   as returned by yylex.  */
static const yytype_int8 yytranslate[] =
{
       0,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     1,     2,     3,     4,
       5,     6,     7,     8,     9,    10,    11,    12,    13,    14,
      15,    16,    17,    18,    19,    20,    21,    22,    23,    24,
      25,    26,    27,    28,    29,    30,    31,    32,    33,    34,
      35,    36,    37,    38,    39,    40,    41,    42,    43,    44,
      45,    46,    47,    48,    49,    50,    51,    52,    53,    54,
      55,    56,    57,    58,    59,    60,    61,    62,    63,    64,
      65,    66,    67,    68,    69,    70
};

#if YYDEBUG
/* YYRLINE[YYN] -- Source line where rule number YYN was defined.  */
static const yytype_int16 yyrline[] =
{
       0,   125,   125,   129,   133,   137,   138,   139,   143,   144,
     145,   149,   153,   154,   155,   156,   163,   167,   171,   176,
     177,   181,   182,   183,   184,   185,   186,   190,   191,   195,
     196,   200,   201,   202,   203,   204,   209,   210,   214,   227,
     231,   235,   242,   243,   244,   245,   249,   253,   260,   261,
     265,   266,   267,   268,   269,   270,   271,   272,   273,   274,
     275,   276,   277,   278,   279,   280,   281,   282,   283,   284,
     285,   286,   290,   291,   292,   293,   302,   303,   307,   308,
     309,   310,   311,   315,   319,   323,   324,   328,   329,   333,
     337,   343,   347,   351,   355,   359,   360,   364,   365,   366,
     370,   374,   378,   379,   380
};
#endif

/** Accessing symbol of state STATE.  */
#define YY_ACCESSING_SYMBOL(State) YY_CAST (yysymbol_kind_t, yystos[State])

#if YYDEBUG || 0
/* The user-facing name of the symbol whose (internal) number is
   YYSYMBOL.  No bounds checking.  */
static const char *yysymbol_name (yysymbol_kind_t yysymbol) YY_ATTRIBUTE_UNUSED;

/* YYTNAME[SYMBOL-NUM] -- String name of the symbol SYMBOL-NUM.
   First, the terminals, then, starting at YYNTOKENS, nonterminals.  */
static const char *const yytname[] =
{
  "\"end of file\"", "error", "\"invalid token\"", "ALGORITMO_TK",
  "PUNTOYCOMA_TK", "FALGORITMO_TK", "TIPO_TK", "FTIPO_TK", "CONST_TK",
  "FCONST_TK", "VAR_TK", "FVAR_TK", "IGUAL_TK", "TUPLA_TK", "FTUPLA_TK",
  "TABLA_TK", "DE_TK", "REF_TK", "DOBLEPUNTO_TK", "LITERAL_TK",
  "DOSPUNTOS_TK", "ENTERO_TK", "REAL_TK", "BOOLEANO_TK", "CADENA_TK",
  "CARACTER_TK", "COMA_TK", "ENT_TK", "SAL_TK", "ES_TK", "SUMA_TK",
  "RESTA_TK", "MULT_TK", "DIVARIT_TK", "MOD_TK", "DIV_TK",
  "PARENTESISA_TK", "PARENTESISC_TK", "CORCHETEA_TK", "CORCHETEC_TK",
  "CORCHETES_TK", "PUNTO_TK", "Y_TK", "O_TK", "NO_TK", "MENOR_TK",
  "MAYOR_TK", "MENORIGUAL_TK", "MAYORIGUAL_TK", "DIFERENTE_TK",
  "CONTINUAR_TK", "ASIGNACION_TK", "SI_TK", "FLECHA_TK", "FSI_TK",
  "MIENTRAS_TK", "HACER_TK", "FMIENTRAS_TK", "PARA_TK", "HASTA_TK",
  "FPARA_TK", "ACCION_TK", "FACCION_TK", "FUNCION_TK", "DEV_TK",
  "FFUNCION_TK", "COMENTARIO_TK", "VERDADERO_TK", "FALSO_TK",
  "IDENTIFICADOR_TK", "MENOSU", "$accept", "desc_algoritmo",
  "cabecera_alg", "bloque_alg", "decl_globales", "decl_a_f", "bloque",
  "declaraciones", "declaracion_tipo", "declaracion_const",
  "declaracion_var", "lista_d_tipo", "d_tipo", "expresion_t",
  "lista_campos", "tipo_base", "lista_d_cte", "lista_d_var", "lista_id",
  "decl_ent_sal", "decl_ent", "decl_sal", "expresion", "exp", "operando",
  "instrucciones", "instruccion", "asignacion", "alternativa",
  "lista_opciones", "iteracion", "it_cota_exp", "it_cota_fija", "accion_d",
  "funcion_d", "a_cabecera", "f_cabecera", "d_par_form", "d_p_form",
  "accion_ll", "funcion_ll", "l_ll", YY_NULLPTR
};

static const char *
yysymbol_name (yysymbol_kind_t yysymbol)
{
  return yytname[yysymbol];
}
#endif

#define YYPACT_NINF (-118)

#define yypact_value_is_default(Yyn) \
  ((Yyn) == YYPACT_NINF)

#define YYTABLE_NINF (-49)

#define yytable_value_is_error(Yyn) \
  ((Yyn) == YYTABLE_NINF)

/* YYPACT[STATE-NUM] -- Index in YYTABLE of the portion describing
   STATE-NUM.  */
static const yytype_int16 yypact[] =
{
      30,   -40,    49,    65,  -118,    15,   -16,    20,    57,   -17,
      15,    15,    93,   101,   117,   115,    64,   132,    72,   -24,
      57,    57,    57,    91,    92,     9,   -17,   -17,  -118,  -118,
     158,   152,   144,   160,   139,   156,   148,   131,  -118,  -118,
     -12,   -12,   105,   140,   270,  -118,   180,  -118,  -118,  -118,
    -118,  -118,  -118,  -118,  -118,  -118,   149,    57,   154,    57,
      64,    64,   120,   163,  -118,  -118,  -118,   123,   155,   158,
       4,  -118,  -118,  -118,  -118,  -118,   -12,   -12,   -12,   -12,
    -118,  -118,    16,   196,   183,  -118,   271,   320,   -11,  -118,
    -118,   199,  -118,    64,   200,   158,  -118,  -118,   169,   166,
      99,   159,   -12,  -118,   -12,   138,   -12,   -24,    87,   167,
      64,   153,  -118,  -118,  -118,  -118,   198,   216,    90,  -118,
     271,   281,   281,   306,   228,   -12,   -16,    90,   -12,   -12,
     -12,   -12,   -12,   -12,   -12,   -12,   -12,   -12,   -12,   -12,
     -12,   -12,    20,  -118,  -118,   227,   -24,   -24,   -12,   243,
     195,   258,  -118,  -118,   271,  -118,    64,    64,    64,   205,
     229,  -118,   206,   -12,   158,  -118,   223,  -118,   207,  -118,
    -118,   286,   286,   286,   286,   286,   286,   233,   233,   281,
     281,   281,   281,   228,   204,  -118,    64,   208,   190,    94,
     -12,  -118,  -118,   234,   236,   237,   260,    87,   220,    13,
     267,    90,  -118,  -118,   -12,   218,  -118,   -12,  -118,   158,
     158,   158,  -118,  -118,   158,  -118,   123,   246,   175,  -118,
     150,  -118,  -118,  -118,   282,  -118,   278,   -24,   -24,  -118,
     158,   208,   235,  -118,  -118,  -118
};

/* YYDEFACT[STATE-NUM] -- Default reduction number in state STATE-NUM.
   Performed when YYTABLE does not specify something else to do.  Zero
   means the default is an error.  */
static const yytype_int8 yydefact[] =
{
       0,     0,     0,     0,     1,     7,    20,    37,    15,    10,
       7,     7,     0,     0,     0,     0,    39,     0,     0,     0,
      15,    15,    15,     0,     0,    45,    10,    10,     5,     6,
       0,     0,     0,     0,    41,     0,     0,     0,     4,    78,
       0,     0,     0,    72,     0,    11,    77,    79,    80,    81,
      88,    87,    82,    12,    13,    14,     0,    15,     0,    15,
      39,    39,     0,    42,    44,     8,     9,    30,     0,     0,
      58,    31,    32,    33,    34,    35,     0,     0,     0,     0,
      64,    65,    72,     0,     0,    26,    27,    48,    57,    49,
      16,     0,    17,     0,     0,     0,     2,    58,    72,     0,
       0,     0,   104,    75,     0,     0,     0,     0,    96,     0,
      39,     0,    46,    47,     3,    43,     0,     0,     0,    25,
       0,    60,    59,    48,    63,   104,    20,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,    37,    40,    18,     0,     0,     0,     0,   103,
       0,     0,    72,    73,    83,    76,     0,     0,     0,     0,
       0,    91,     0,     0,     0,    21,     0,    56,     0,    19,
      24,    68,    66,    67,    71,    70,    69,    50,    51,    52,
      53,    54,    55,    61,    62,    36,    39,    86,     0,     0,
     104,   100,    74,     0,     0,     0,     0,    96,     0,     0,
       0,     0,   101,    38,     0,     0,    89,     0,   102,     0,
       0,     0,    93,    95,     0,    92,    30,     0,     0,    84,
       0,    97,    98,    99,     0,    29,     0,     0,     0,    94,
       0,    86,     0,    22,    85,    90
};

/* YYPGOTO[NTERM-NUM].  */
static const yytype_int16 yypgoto[] =
{
    -118,  -118,  -118,  -118,   112,   109,    26,    97,    37,   102,
    -118,   170,   -60,  -117,    83,  -118,   168,   -56,   -77,  -118,
    -118,   238,   -38,   -64,   -19,   -96,  -118,  -118,  -118,    69,
    -118,  -118,  -118,  -118,  -118,  -118,  -118,   116,  -118,  -118,
    -118,  -108
};

/* YYDEFGOTO[NTERM-NUM].  */
static const yytype_uint8 yydefgoto[] =
{
       0,     2,     8,    17,     9,    25,    18,    19,    20,    21,
      22,    13,    83,    84,   117,    85,    15,    35,    36,    62,
      63,    64,    86,    87,    88,    45,    46,    47,    48,   205,
      49,    50,    51,    26,    27,    57,    59,   159,   160,    52,
      89,   150
};

/* YYTABLE[YYPACT[STATE-NUM]] -- What to do in state STATE-NUM.  If
   positive, shift that token.  If negative, reduce the rule whose
   number is the opposite.  If YYTABLE_NINF, syntax error.  */
static const yytype_int16 yytable[] =
{
      44,   166,    99,   100,   112,   113,   103,    97,   -28,   119,
     170,   155,   121,   122,   123,   124,   143,   168,    76,    77,
     -23,     6,   -28,     7,    78,   128,    39,   104,    40,     3,
     105,    41,    79,     1,    42,   145,    60,    61,   120,   120,
     120,   120,    10,   -28,    23,    43,    24,    10,    10,     4,
     187,   188,   125,    12,   162,    80,    81,    98,   129,   130,
     131,   132,   133,     6,   149,     7,   151,    16,   154,     5,
     177,   178,   179,   180,   181,   182,   183,   184,   215,   193,
     194,   195,   208,   109,   217,   111,   153,   149,    44,    14,
     171,   172,   173,   174,   175,   176,   120,   120,   120,   120,
     120,   120,   120,   120,   200,    30,   128,    11,    31,    70,
     189,   128,    11,    11,   156,   157,   158,    53,    54,    55,
      76,    77,    28,    29,    33,   199,    78,    44,    44,    32,
     203,   231,   232,    34,    79,    65,    66,    37,    38,   129,
     130,   131,   132,   133,   129,   130,   131,   132,   133,   221,
     222,   223,   149,   207,   224,   147,    90,    80,    81,    98,
      56,    58,   128,    91,    92,    93,   218,    94,    95,   220,
     233,    67,    96,    68,   101,    69,   102,    70,   128,    71,
      72,    73,    74,    75,   107,   108,   114,   128,    76,    77,
     110,    61,   116,   118,    78,   129,   130,   131,   132,   133,
     126,   127,    79,   142,   144,   125,   228,   152,    44,    44,
     148,   129,   130,   131,   132,   133,   -48,   163,   164,   146,
     129,   130,   131,   132,   133,    80,    81,    82,   227,   161,
     165,   186,   191,   197,   134,   135,   136,   137,   138,   139,
     -48,   201,   196,   198,   202,   -48,   140,   206,   204,   -48,
     -48,   -48,   -48,   -48,   209,   128,   210,   211,   134,   135,
     136,   137,   138,   139,   212,   136,   137,   138,   139,   190,
     128,   216,   219,   -48,   -48,   -48,   -48,   -48,   -48,   -48,
     -48,   -48,   -48,   128,   214,   226,   229,   103,   129,   130,
     131,   132,   133,   -48,   230,   235,   169,   192,   -49,   225,
     234,   115,     0,   129,   130,   131,   132,   133,   104,     0,
     185,   105,     0,   213,     0,     0,   129,   130,   131,   132,
     133,   106,     0,     0,     0,     0,   -48,   -48,   -48,   -48,
     -48,   -49,   -49,   -49,   -49,   -49,   134,   135,   136,   137,
     138,   139,     0,   167,     0,     0,     0,     0,   140,   141,
     134,   135,   136,   137,   138,   139,     0,     0,     0,     0,
       0,     0,   140,   141
};

static const yytype_int16 yycheck[] =
{
      19,   118,    40,    41,    60,    61,    17,    19,     4,    69,
     127,   107,    76,    77,    78,    79,    93,   125,    30,    31,
       4,     6,    18,     8,    36,    12,    50,    38,    52,    69,
      41,    55,    44,     3,    58,    95,    27,    28,    76,    77,
      78,    79,     5,    39,    61,    69,    63,    10,    11,     0,
     146,   147,    36,    69,   110,    67,    68,    69,    45,    46,
      47,    48,    49,     6,   102,     8,   104,    10,   106,     4,
     134,   135,   136,   137,   138,   139,   140,   141,    65,   156,
     157,   158,   190,    57,   201,    59,   105,   125,   107,    69,
     128,   129,   130,   131,   132,   133,   134,   135,   136,   137,
     138,   139,   140,   141,   164,    12,    12,     5,     7,    19,
     148,    12,    10,    11,    27,    28,    29,    20,    21,    22,
      30,    31,    10,    11,     9,   163,    36,   146,   147,    12,
     186,   227,   228,    69,    44,    26,    27,     5,    66,    45,
      46,    47,    48,    49,    45,    46,    47,    48,    49,   209,
     210,   211,   190,    59,   214,    56,     4,    67,    68,    69,
      69,    69,    12,    19,     4,    26,   204,    11,    20,   207,
     230,    13,    41,    15,    69,    17,    36,    19,    12,    21,
      22,    23,    24,    25,     4,    36,    66,    12,    30,    31,
      36,    28,    69,    38,    36,    45,    46,    47,    48,    49,
       4,    18,    44,     4,     4,    36,    56,    69,   227,   228,
      51,    45,    46,    47,    48,    49,    12,    64,    20,    53,
      45,    46,    47,    48,    49,    67,    68,    69,    53,    62,
      14,     4,    37,     4,    30,    31,    32,    33,    34,    35,
      12,    18,    37,    37,    37,    12,    42,    57,    40,    45,
      46,    47,    48,    49,    20,    12,    20,    20,    30,    31,
      32,    33,    34,    35,     4,    32,    33,    34,    35,    26,
      12,     4,    54,    45,    46,    47,    48,    49,    45,    46,
      47,    48,    49,    12,    64,    39,     4,    17,    45,    46,
      47,    48,    49,    12,    16,    60,   126,    39,    12,   216,
     231,    63,    -1,    45,    46,    47,    48,    49,    38,    -1,
     142,    41,    -1,   197,    -1,    -1,    45,    46,    47,    48,
      49,    51,    -1,    -1,    -1,    -1,    45,    46,    47,    48,
      49,    45,    46,    47,    48,    49,    30,    31,    32,    33,
      34,    35,    -1,    37,    -1,    -1,    -1,    -1,    42,    43,
      30,    31,    32,    33,    34,    35,    -1,    -1,    -1,    -1,
      -1,    -1,    42,    43
};

/* YYSTOS[STATE-NUM] -- The symbol kind of the accessing symbol of
   state STATE-NUM.  */
static const yytype_int8 yystos[] =
{
       0,     3,    72,    69,     0,     4,     6,     8,    73,    75,
      79,    80,    69,    82,    69,    87,    10,    74,    77,    78,
      79,    80,    81,    61,    63,    76,   104,   105,    75,    75,
      12,     7,    12,     9,    69,    88,    89,     5,    66,    50,
      52,    55,    58,    69,    95,    96,    97,    98,    99,   101,
     102,   103,   110,    78,    78,    78,    69,   106,    69,   107,
      27,    28,    90,    91,    92,    76,    76,    13,    15,    17,
      19,    21,    22,    23,    24,    25,    30,    31,    36,    44,
      67,    68,    69,    83,    84,    86,    93,    94,    95,   111,
       4,    19,     4,    26,    11,    20,    41,    19,    69,    93,
      93,    69,    36,    17,    38,    41,    51,     4,    36,    77,
      36,    77,    88,    88,    66,    92,    69,    85,    38,    83,
      93,    94,    94,    94,    94,    36,     4,    18,    12,    45,
      46,    47,    48,    49,    30,    31,    32,    33,    34,    35,
      42,    43,     4,    89,     4,    83,    53,    56,    51,    93,
     112,    93,    69,    95,    93,    96,    27,    28,    29,   108,
     109,    62,    88,    64,    20,    14,    84,    37,   112,    82,
      84,    93,    93,    93,    93,    93,    93,    94,    94,    94,
      94,    94,    94,    94,    94,    87,     4,    96,    96,    93,
      26,    37,    39,    89,    89,    89,    37,     4,    37,    93,
      83,    18,    37,    88,    40,   100,    57,    59,   112,    20,
      20,    20,     4,   108,    64,    65,     4,    84,    93,    54,
      93,    83,    83,    83,    83,    85,    39,    53,    56,     4,
      16,    96,    96,    83,   100,    60
};

/* YYR1[RULE-NUM] -- Symbol kind of the left-hand side of rule RULE-NUM.  */
static const yytype_int8 yyr1[] =
{
       0,    71,    72,    73,    74,    75,    75,    75,    76,    76,
      76,    77,    78,    78,    78,    78,    79,    80,    81,    82,
      82,    83,    83,    83,    83,    83,    83,    84,    84,    85,
      85,    86,    86,    86,    86,    86,    87,    87,    88,    88,
      89,    89,    90,    90,    90,    90,    91,    92,    93,    93,
      94,    94,    94,    94,    94,    94,    94,    94,    94,    94,
      94,    94,    94,    94,    94,    94,    94,    94,    94,    94,
      94,    94,    95,    95,    95,    95,    96,    96,    97,    97,
      97,    97,    97,    98,    99,   100,   100,   101,   101,   102,
     103,   104,   105,   106,   107,   108,   108,   109,   109,   109,
     110,   111,   112,   112,   112
};

/* YYR2[RULE-NUM] -- Number of symbols on the right-hand side of rule RULE-NUM.  */
static const yytype_int8 yyr2[] =
{
       0,     2,     7,     4,     2,     2,     2,     0,     2,     2,
       0,     2,     2,     2,     2,     0,     4,     4,     4,     5,
       0,     3,     8,     1,     3,     2,     1,     1,     1,     5,
       0,     1,     1,     1,     1,     1,     5,     0,     5,     0,
       3,     1,     1,     2,     1,     0,     2,     2,     1,     1,
       3,     3,     3,     3,     3,     3,     3,     1,     1,     2,
       2,     3,     3,     2,     1,     1,     3,     3,     3,     3,
       3,     3,     1,     3,     4,     2,     3,     1,     1,     1,
       1,     1,     1,     3,     6,     5,     0,     1,     1,     5,
       9,     4,     6,     5,     7,     3,     0,     4,     4,     4,
       4,     4,     3,     1,     0
};


enum { YYENOMEM = -2 };

#define yyerrok         (yyerrstatus = 0)
#define yyclearin       (yychar = YYEMPTY)

#define YYACCEPT        goto yyacceptlab
#define YYABORT         goto yyabortlab
#define YYERROR         goto yyerrorlab
#define YYNOMEM         goto yyexhaustedlab


#define YYRECOVERING()  (!!yyerrstatus)

#define YYBACKUP(Token, Value)                                    \
  do                                                              \
    if (yychar == YYEMPTY)                                        \
      {                                                           \
        yychar = (Token);                                         \
        yylval = (Value);                                         \
        YYPOPSTACK (yylen);                                       \
        yystate = *yyssp;                                         \
        goto yybackup;                                            \
      }                                                           \
    else                                                          \
      {                                                           \
        yyerror (YY_("syntax error: cannot back up")); \
        YYERROR;                                                  \
      }                                                           \
  while (0)

/* Backward compatibility with an undocumented macro.
   Use YYerror or YYUNDEF. */
#define YYERRCODE YYUNDEF


/* Enable debugging if requested.  */
#if YYDEBUG

# ifndef YYFPRINTF
#  include <stdio.h> /* INFRINGES ON USER NAME SPACE */
#  define YYFPRINTF fprintf
# endif

# define YYDPRINTF(Args)                        \
do {                                            \
  if (yydebug)                                  \
    YYFPRINTF Args;                             \
} while (0)




# define YY_SYMBOL_PRINT(Title, Kind, Value, Location)                    \
do {                                                                      \
  if (yydebug)                                                            \
    {                                                                     \
      YYFPRINTF (stderr, "%s ", Title);                                   \
      yy_symbol_print (stderr,                                            \
                  Kind, Value); \
      YYFPRINTF (stderr, "\n");                                           \
    }                                                                     \
} while (0)


/*-----------------------------------.
| Print this symbol's value on YYO.  |
`-----------------------------------*/

static void
yy_symbol_value_print (FILE *yyo,
                       yysymbol_kind_t yykind, YYSTYPE const * const yyvaluep)
{
  FILE *yyoutput = yyo;
  YY_USE (yyoutput);
  if (!yyvaluep)
    return;
  YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN
  YY_USE (yykind);
  YY_IGNORE_MAYBE_UNINITIALIZED_END
}


/*---------------------------.
| Print this symbol on YYO.  |
`---------------------------*/

static void
yy_symbol_print (FILE *yyo,
                 yysymbol_kind_t yykind, YYSTYPE const * const yyvaluep)
{
  YYFPRINTF (yyo, "%s %s (",
             yykind < YYNTOKENS ? "token" : "nterm", yysymbol_name (yykind));

  yy_symbol_value_print (yyo, yykind, yyvaluep);
  YYFPRINTF (yyo, ")");
}

/*------------------------------------------------------------------.
| yy_stack_print -- Print the state stack from its BOTTOM up to its |
| TOP (included).                                                   |
`------------------------------------------------------------------*/

static void
yy_stack_print (yy_state_t *yybottom, yy_state_t *yytop)
{
  YYFPRINTF (stderr, "Stack now");
  for (; yybottom <= yytop; yybottom++)
    {
      int yybot = *yybottom;
      YYFPRINTF (stderr, " %d", yybot);
    }
  YYFPRINTF (stderr, "\n");
}

# define YY_STACK_PRINT(Bottom, Top)                            \
do {                                                            \
  if (yydebug)                                                  \
    yy_stack_print ((Bottom), (Top));                           \
} while (0)


/*------------------------------------------------.
| Report that the YYRULE is going to be reduced.  |
`------------------------------------------------*/

static void
yy_reduce_print (yy_state_t *yyssp, YYSTYPE *yyvsp,
                 int yyrule)
{
  int yylno = yyrline[yyrule];
  int yynrhs = yyr2[yyrule];
  int yyi;
  YYFPRINTF (stderr, "Reducing stack by rule %d (line %d):\n",
             yyrule - 1, yylno);
  /* The symbols being reduced.  */
  for (yyi = 0; yyi < yynrhs; yyi++)
    {
      YYFPRINTF (stderr, "   $%d = ", yyi + 1);
      yy_symbol_print (stderr,
                       YY_ACCESSING_SYMBOL (+yyssp[yyi + 1 - yynrhs]),
                       &yyvsp[(yyi + 1) - (yynrhs)]);
      YYFPRINTF (stderr, "\n");
    }
}

# define YY_REDUCE_PRINT(Rule)          \
do {                                    \
  if (yydebug)                          \
    yy_reduce_print (yyssp, yyvsp, Rule); \
} while (0)

/* Nonzero means print parse trace.  It is left uninitialized so that
   multiple parsers can coexist.  */
int yydebug;
#else /* !YYDEBUG */
# define YYDPRINTF(Args) ((void) 0)
# define YY_SYMBOL_PRINT(Title, Kind, Value, Location)
# define YY_STACK_PRINT(Bottom, Top)
# define YY_REDUCE_PRINT(Rule)
#endif /* !YYDEBUG */


/* YYINITDEPTH -- initial size of the parser's stacks.  */
#ifndef YYINITDEPTH
# define YYINITDEPTH 200
#endif

/* YYMAXDEPTH -- maximum size the stacks can grow to (effective only
   if the built-in stack extension method is used).

   Do not make this value too large; the results are undefined if
   YYSTACK_ALLOC_MAXIMUM < YYSTACK_BYTES (YYMAXDEPTH)
   evaluated with infinite-precision integer arithmetic.  */

#ifndef YYMAXDEPTH
# define YYMAXDEPTH 10000
#endif






/*-----------------------------------------------.
| Release the memory associated to this symbol.  |
`-----------------------------------------------*/

static void
yydestruct (const char *yymsg,
            yysymbol_kind_t yykind, YYSTYPE *yyvaluep)
{
  YY_USE (yyvaluep);
  if (!yymsg)
    yymsg = "Deleting";
  YY_SYMBOL_PRINT (yymsg, yykind, yyvaluep, yylocationp);

  YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN
  YY_USE (yykind);
  YY_IGNORE_MAYBE_UNINITIALIZED_END
}


/* Lookahead token kind.  */
int yychar;

/* The semantic value of the lookahead symbol.  */
YYSTYPE yylval;
/* Number of syntax errors so far.  */
int yynerrs;




/*----------.
| yyparse.  |
`----------*/

int
yyparse (void)
{
    yy_state_fast_t yystate = 0;
    /* Number of tokens to shift before error messages enabled.  */
    int yyerrstatus = 0;

    /* Refer to the stacks through separate pointers, to allow yyoverflow
       to reallocate them elsewhere.  */

    /* Their size.  */
    YYPTRDIFF_T yystacksize = YYINITDEPTH;

    /* The state stack: array, bottom, top.  */
    yy_state_t yyssa[YYINITDEPTH];
    yy_state_t *yyss = yyssa;
    yy_state_t *yyssp = yyss;

    /* The semantic value stack: array, bottom, top.  */
    YYSTYPE yyvsa[YYINITDEPTH];
    YYSTYPE *yyvs = yyvsa;
    YYSTYPE *yyvsp = yyvs;

  int yyn;
  /* The return value of yyparse.  */
  int yyresult;
  /* Lookahead symbol kind.  */
  yysymbol_kind_t yytoken = YYSYMBOL_YYEMPTY;
  /* The variables used to return semantic value and location from the
     action routines.  */
  YYSTYPE yyval;



#define YYPOPSTACK(N)   (yyvsp -= (N), yyssp -= (N))

  /* The number of symbols on the RHS of the reduced rule.
     Keep to zero when no symbol should be popped.  */
  int yylen = 0;

  YYDPRINTF ((stderr, "Starting parse\n"));

  yychar = YYEMPTY; /* Cause a token to be read.  */

  goto yysetstate;


/*------------------------------------------------------------.
| yynewstate -- push a new state, which is found in yystate.  |
`------------------------------------------------------------*/
yynewstate:
  /* In all cases, when you get here, the value and location stacks
     have just been pushed.  So pushing a state here evens the stacks.  */
  yyssp++;


/*--------------------------------------------------------------------.
| yysetstate -- set current state (the top of the stack) to yystate.  |
`--------------------------------------------------------------------*/
yysetstate:
  YYDPRINTF ((stderr, "Entering state %d\n", yystate));
  YY_ASSERT (0 <= yystate && yystate < YYNSTATES);
  YY_IGNORE_USELESS_CAST_BEGIN
  *yyssp = YY_CAST (yy_state_t, yystate);
  YY_IGNORE_USELESS_CAST_END
  YY_STACK_PRINT (yyss, yyssp);

  if (yyss + yystacksize - 1 <= yyssp)
#if !defined yyoverflow && !defined YYSTACK_RELOCATE
    YYNOMEM;
#else
    {
      /* Get the current used size of the three stacks, in elements.  */
      YYPTRDIFF_T yysize = yyssp - yyss + 1;

# if defined yyoverflow
      {
        /* Give user a chance to reallocate the stack.  Use copies of
           these so that the &'s don't force the real ones into
           memory.  */
        yy_state_t *yyss1 = yyss;
        YYSTYPE *yyvs1 = yyvs;

        /* Each stack pointer address is followed by the size of the
           data in use in that stack, in bytes.  This used to be a
           conditional around just the two extra args, but that might
           be undefined if yyoverflow is a macro.  */
        yyoverflow (YY_("memory exhausted"),
                    &yyss1, yysize * YYSIZEOF (*yyssp),
                    &yyvs1, yysize * YYSIZEOF (*yyvsp),
                    &yystacksize);
        yyss = yyss1;
        yyvs = yyvs1;
      }
# else /* defined YYSTACK_RELOCATE */
      /* Extend the stack our own way.  */
      if (YYMAXDEPTH <= yystacksize)
        YYNOMEM;
      yystacksize *= 2;
      if (YYMAXDEPTH < yystacksize)
        yystacksize = YYMAXDEPTH;

      {
        yy_state_t *yyss1 = yyss;
        union yyalloc *yyptr =
          YY_CAST (union yyalloc *,
                   YYSTACK_ALLOC (YY_CAST (YYSIZE_T, YYSTACK_BYTES (yystacksize))));
        if (! yyptr)
          YYNOMEM;
        YYSTACK_RELOCATE (yyss_alloc, yyss);
        YYSTACK_RELOCATE (yyvs_alloc, yyvs);
#  undef YYSTACK_RELOCATE
        if (yyss1 != yyssa)
          YYSTACK_FREE (yyss1);
      }
# endif

      yyssp = yyss + yysize - 1;
      yyvsp = yyvs + yysize - 1;

      YY_IGNORE_USELESS_CAST_BEGIN
      YYDPRINTF ((stderr, "Stack size increased to %ld\n",
                  YY_CAST (long, yystacksize)));
      YY_IGNORE_USELESS_CAST_END

      if (yyss + yystacksize - 1 <= yyssp)
        YYABORT;
    }
#endif /* !defined yyoverflow && !defined YYSTACK_RELOCATE */


  if (yystate == YYFINAL)
    YYACCEPT;

  goto yybackup;


/*-----------.
| yybackup.  |
`-----------*/
yybackup:
  /* Do appropriate processing given the current state.  Read a
     lookahead token if we need one and don't already have one.  */

  /* First try to decide what to do without reference to lookahead token.  */
  yyn = yypact[yystate];
  if (yypact_value_is_default (yyn))
    goto yydefault;

  /* Not known => get a lookahead token if don't already have one.  */

  /* YYCHAR is either empty, or end-of-input, or a valid lookahead.  */
  if (yychar == YYEMPTY)
    {
      YYDPRINTF ((stderr, "Reading a token\n"));
      yychar = yylex ();
    }

  if (yychar <= YYEOF)
    {
      yychar = YYEOF;
      yytoken = YYSYMBOL_YYEOF;
      YYDPRINTF ((stderr, "Now at end of input.\n"));
    }
  else if (yychar == YYerror)
    {
      /* The scanner already issued an error message, process directly
         to error recovery.  But do not keep the error token as
         lookahead, it is too special and may lead us to an endless
         loop in error recovery. */
      yychar = YYUNDEF;
      yytoken = YYSYMBOL_YYerror;
      goto yyerrlab1;
    }
  else
    {
      yytoken = YYTRANSLATE (yychar);
      YY_SYMBOL_PRINT ("Next token is", yytoken, &yylval, &yylloc);
    }

  /* If the proper action on seeing token YYTOKEN is to reduce or to
     detect an error, take that action.  */
  yyn += yytoken;
  if (yyn < 0 || YYLAST < yyn || yycheck[yyn] != yytoken)
    goto yydefault;
  yyn = yytable[yyn];
  if (yyn <= 0)
    {
      if (yytable_value_is_error (yyn))
        goto yyerrlab;
      yyn = -yyn;
      goto yyreduce;
    }

  /* Count tokens shifted since error; after three, turn off error
     status.  */
  if (yyerrstatus)
    yyerrstatus--;

  /* Shift the lookahead token.  */
  YY_SYMBOL_PRINT ("Shifting", yytoken, &yylval, &yylloc);
  yystate = yyn;
  YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN
  *++yyvsp = yylval;
  YY_IGNORE_MAYBE_UNINITIALIZED_END

  /* Discard the shifted token.  */
  yychar = YYEMPTY;
  goto yynewstate;


/*-----------------------------------------------------------.
| yydefault -- do the default action for the current state.  |
`-----------------------------------------------------------*/
yydefault:
  yyn = yydefact[yystate];
  if (yyn == 0)
    goto yyerrlab;
  goto yyreduce;


/*-----------------------------.
| yyreduce -- do a reduction.  |
`-----------------------------*/
yyreduce:
  /* yyn is the number of a rule to reduce with.  */
  yylen = yyr2[yyn];

  /* If YYLEN is nonzero, implement the default value of the action:
     '$$ = $1'.

     Otherwise, the following line sets YYVAL to garbage.
     This behavior is undocumented and Bison
     users should not rely upon it.  Assigning to YYVAL
     unconditionally makes the parser a bit smaller, and it avoids a
     GCC warning that YYVAL may be used uninitialized.  */
  yyval = yyvsp[1-yylen];


  YY_REDUCE_PRINT (yyn);
  switch (yyn)
    {
  case 2: /* desc_algoritmo: ALGORITMO_TK IDENTIFICADOR_TK PUNTOYCOMA_TK cabecera_alg bloque_alg FALGORITMO_TK PUNTO_TK  */
#line 125 "parser.y"
                                                                                               { }
#line 1388 "parser.tab.c"
    break;

  case 3: /* cabecera_alg: decl_globales decl_a_f decl_ent_sal COMENTARIO_TK  */
#line 129 "parser.y"
                                                      { }
#line 1394 "parser.tab.c"
    break;

  case 4: /* bloque_alg: bloque COMENTARIO_TK  */
#line 133 "parser.y"
                         { }
#line 1400 "parser.tab.c"
    break;

  case 5: /* decl_globales: declaracion_tipo decl_globales  */
#line 137 "parser.y"
                                   { }
#line 1406 "parser.tab.c"
    break;

  case 6: /* decl_globales: declaracion_const decl_globales  */
#line 138 "parser.y"
                                      { }
#line 1412 "parser.tab.c"
    break;

  case 7: /* decl_globales: %empty  */
#line 139 "parser.y"
      { }
#line 1418 "parser.tab.c"
    break;

  case 8: /* decl_a_f: accion_d decl_a_f  */
#line 143 "parser.y"
                      { }
#line 1424 "parser.tab.c"
    break;

  case 9: /* decl_a_f: funcion_d decl_a_f  */
#line 144 "parser.y"
                         { }
#line 1430 "parser.tab.c"
    break;

  case 10: /* decl_a_f: %empty  */
#line 145 "parser.y"
      { }
#line 1436 "parser.tab.c"
    break;

  case 11: /* bloque: declaraciones instrucciones  */
#line 149 "parser.y"
                                { }
#line 1442 "parser.tab.c"
    break;

  case 12: /* declaraciones: declaracion_tipo declaraciones  */
#line 153 "parser.y"
                                   { }
#line 1448 "parser.tab.c"
    break;

  case 13: /* declaraciones: declaracion_const declaraciones  */
#line 154 "parser.y"
                                      { }
#line 1454 "parser.tab.c"
    break;

  case 14: /* declaraciones: declaracion_var declaraciones  */
#line 155 "parser.y"
                                    { }
#line 1460 "parser.tab.c"
    break;

  case 15: /* declaraciones: %empty  */
#line 156 "parser.y"
      { }
#line 1466 "parser.tab.c"
    break;

  case 16: /* declaracion_tipo: TIPO_TK lista_d_tipo FTIPO_TK PUNTOYCOMA_TK  */
#line 163 "parser.y"
                                                { }
#line 1472 "parser.tab.c"
    break;

  case 17: /* declaracion_const: CONST_TK lista_d_cte FCONST_TK PUNTOYCOMA_TK  */
#line 167 "parser.y"
                                                 { }
#line 1478 "parser.tab.c"
    break;

  case 18: /* declaracion_var: VAR_TK lista_d_var FVAR_TK PUNTOYCOMA_TK  */
#line 171 "parser.y"
                                             { }
#line 1484 "parser.tab.c"
    break;

  case 19: /* lista_d_tipo: IDENTIFICADOR_TK IGUAL_TK d_tipo PUNTOYCOMA_TK lista_d_tipo  */
#line 176 "parser.y"
                                                                { }
#line 1490 "parser.tab.c"
    break;

  case 20: /* lista_d_tipo: %empty  */
#line 177 "parser.y"
      { }
#line 1496 "parser.tab.c"
    break;

  case 21: /* d_tipo: TUPLA_TK lista_campos FTUPLA_TK  */
#line 181 "parser.y"
                                    { (yyval.ptipo) = OTRO; }
#line 1502 "parser.tab.c"
    break;

  case 22: /* d_tipo: TABLA_TK CORCHETEA_TK expresion_t DOBLEPUNTO_TK expresion_t CORCHETEC_TK DE_TK d_tipo  */
#line 182 "parser.y"
                                                                                            { (yyval.ptipo) = OTRO; }
#line 1508 "parser.tab.c"
    break;

  case 23: /* d_tipo: IDENTIFICADOR_TK  */
#line 183 "parser.y"
                       { (yyval.ptipo) = OTRO; }
#line 1514 "parser.tab.c"
    break;

  case 24: /* d_tipo: expresion_t DOBLEPUNTO_TK expresion_t  */
#line 184 "parser.y"
                                            { (yyval.ptipo) = OTRO; }
#line 1520 "parser.tab.c"
    break;

  case 25: /* d_tipo: REF_TK d_tipo  */
#line 185 "parser.y"
                    { (yyval.ptipo) = OTRO; }
#line 1526 "parser.tab.c"
    break;

  case 26: /* d_tipo: tipo_base  */
#line 186 "parser.y"
                { (yyval.ptipo) = (yyvsp[0].ptipo); }
#line 1532 "parser.tab.c"
    break;

  case 27: /* expresion_t: expresion  */
#line 190 "parser.y"
              { }
#line 1538 "parser.tab.c"
    break;

  case 28: /* expresion_t: LITERAL_TK  */
#line 191 "parser.y"
                 { }
#line 1544 "parser.tab.c"
    break;

  case 29: /* lista_campos: IDENTIFICADOR_TK DOSPUNTOS_TK d_tipo PUNTOYCOMA_TK lista_campos  */
#line 195 "parser.y"
                                                                    { }
#line 1550 "parser.tab.c"
    break;

  case 30: /* lista_campos: %empty  */
#line 196 "parser.y"
      { }
#line 1556 "parser.tab.c"
    break;

  case 31: /* tipo_base: ENTERO_TK  */
#line 200 "parser.y"
                { (yyval.ptipo) = ENTERO; }
#line 1562 "parser.tab.c"
    break;

  case 32: /* tipo_base: REAL_TK  */
#line 201 "parser.y"
                  { (yyval.ptipo) = REAL; }
#line 1568 "parser.tab.c"
    break;

  case 33: /* tipo_base: BOOLEANO_TK  */
#line 202 "parser.y"
                  { (yyval.ptipo) = BOOL; }
#line 1574 "parser.tab.c"
    break;

  case 34: /* tipo_base: CADENA_TK  */
#line 203 "parser.y"
                  { (yyval.ptipo) = CADENA; }
#line 1580 "parser.tab.c"
    break;

  case 35: /* tipo_base: CARACTER_TK  */
#line 204 "parser.y"
                  { (yyval.ptipo) = CHAR; }
#line 1586 "parser.tab.c"
    break;

  case 36: /* lista_d_cte: IDENTIFICADOR_TK IGUAL_TK LITERAL_TK PUNTOYCOMA_TK lista_d_cte  */
#line 209 "parser.y"
                                                                   { }
#line 1592 "parser.tab.c"
    break;

  case 37: /* lista_d_cte: %empty  */
#line 210 "parser.y"
      { }
#line 1598 "parser.tab.c"
    break;

  case 38: /* lista_d_var: lista_id DOSPUNTOS_TK d_tipo PUNTOYCOMA_TK lista_d_var  */
#line 214 "parser.y"
                                                           {
        while (!esNulaPila(&(yyvsp[-4].palid))) {
            simbolo s = desapilarSimbolo(&(yyvsp[-4].palid));
            if (s.nombre != NULL) {
                if (buscar_simbolo(&miTablaSimbolos, s.nombre) != -1) {
                    printf("ERROR SEMANTICO: '%s' ya estaba declarado.\n", s.nombre);
                } else {
                    insertar_simbolo(&miTablaSimbolos, s.nombre, (yyvsp[-2].ptipo));
                }
                free(s.nombre);
            }
        }
    }
#line 1616 "parser.tab.c"
    break;

  case 39: /* lista_d_var: %empty  */
#line 227 "parser.y"
      { }
#line 1622 "parser.tab.c"
    break;

  case 40: /* lista_id: IDENTIFICADOR_TK COMA_TK lista_id  */
#line 231 "parser.y"
                                      {
        (yyval.palid) = (yyvsp[0].palid);
        apilarSimbolo(&(yyval.palid), (yyvsp[-2].pcadena), NULO);
    }
#line 1631 "parser.tab.c"
    break;

  case 41: /* lista_id: IDENTIFICADOR_TK  */
#line 235 "parser.y"
                       {
        inicializarPila(&(yyval.palid));
        apilarSimbolo(&(yyval.palid), (yyvsp[0].pcadena), NULO);
    }
#line 1640 "parser.tab.c"
    break;

  case 42: /* decl_ent_sal: decl_ent  */
#line 242 "parser.y"
             { }
#line 1646 "parser.tab.c"
    break;

  case 43: /* decl_ent_sal: decl_ent decl_sal  */
#line 243 "parser.y"
                        { }
#line 1652 "parser.tab.c"
    break;

  case 44: /* decl_ent_sal: decl_sal  */
#line 244 "parser.y"
               { }
#line 1658 "parser.tab.c"
    break;

  case 45: /* decl_ent_sal: %empty  */
#line 245 "parser.y"
     { }
#line 1664 "parser.tab.c"
    break;

  case 46: /* decl_ent: ENT_TK lista_d_var  */
#line 249 "parser.y"
                       { }
#line 1670 "parser.tab.c"
    break;

  case 47: /* decl_sal: SAL_TK lista_d_var  */
#line 253 "parser.y"
                       { }
#line 1676 "parser.tab.c"
    break;

  case 48: /* expresion: exp  */
#line 260 "parser.y"
        { }
#line 1682 "parser.tab.c"
    break;

  case 49: /* expresion: funcion_ll  */
#line 261 "parser.y"
                 { }
#line 1688 "parser.tab.c"
    break;

  case 50: /* exp: exp SUMA_TK exp  */
#line 265 "parser.y"
                    { }
#line 1694 "parser.tab.c"
    break;

  case 51: /* exp: exp RESTA_TK exp  */
#line 266 "parser.y"
                       { }
#line 1700 "parser.tab.c"
    break;

  case 52: /* exp: exp MULT_TK exp  */
#line 267 "parser.y"
                      { }
#line 1706 "parser.tab.c"
    break;

  case 53: /* exp: exp DIVARIT_TK exp  */
#line 268 "parser.y"
                         { }
#line 1712 "parser.tab.c"
    break;

  case 54: /* exp: exp MOD_TK exp  */
#line 269 "parser.y"
                     { }
#line 1718 "parser.tab.c"
    break;

  case 55: /* exp: exp DIV_TK exp  */
#line 270 "parser.y"
                     { }
#line 1724 "parser.tab.c"
    break;

  case 56: /* exp: PARENTESISA_TK exp PARENTESISC_TK  */
#line 271 "parser.y"
                                        { }
#line 1730 "parser.tab.c"
    break;

  case 57: /* exp: operando  */
#line 272 "parser.y"
               { }
#line 1736 "parser.tab.c"
    break;

  case 58: /* exp: LITERAL_TK  */
#line 273 "parser.y"
                 { }
#line 1742 "parser.tab.c"
    break;

  case 59: /* exp: RESTA_TK exp  */
#line 274 "parser.y"
                               { }
#line 1748 "parser.tab.c"
    break;

  case 60: /* exp: SUMA_TK exp  */
#line 275 "parser.y"
                              { }
#line 1754 "parser.tab.c"
    break;

  case 61: /* exp: exp Y_TK exp  */
#line 276 "parser.y"
                   { }
#line 1760 "parser.tab.c"
    break;

  case 62: /* exp: exp O_TK exp  */
#line 277 "parser.y"
                   { }
#line 1766 "parser.tab.c"
    break;

  case 63: /* exp: NO_TK exp  */
#line 278 "parser.y"
                { }
#line 1772 "parser.tab.c"
    break;

  case 64: /* exp: VERDADERO_TK  */
#line 279 "parser.y"
                   { }
#line 1778 "parser.tab.c"
    break;

  case 65: /* exp: FALSO_TK  */
#line 280 "parser.y"
               { }
#line 1784 "parser.tab.c"
    break;

  case 66: /* exp: expresion MENOR_TK expresion  */
#line 281 "parser.y"
                                   { }
#line 1790 "parser.tab.c"
    break;

  case 67: /* exp: expresion MAYOR_TK expresion  */
#line 282 "parser.y"
                                   { }
#line 1796 "parser.tab.c"
    break;

  case 68: /* exp: expresion IGUAL_TK expresion  */
#line 283 "parser.y"
                                   { }
#line 1802 "parser.tab.c"
    break;

  case 69: /* exp: expresion DIFERENTE_TK expresion  */
#line 284 "parser.y"
                                       { }
#line 1808 "parser.tab.c"
    break;

  case 70: /* exp: expresion MAYORIGUAL_TK expresion  */
#line 285 "parser.y"
                                        { }
#line 1814 "parser.tab.c"
    break;

  case 71: /* exp: expresion MENORIGUAL_TK expresion  */
#line 286 "parser.y"
                                        { }
#line 1820 "parser.tab.c"
    break;

  case 72: /* operando: IDENTIFICADOR_TK  */
#line 290 "parser.y"
                     { }
#line 1826 "parser.tab.c"
    break;

  case 73: /* operando: operando PUNTO_TK operando  */
#line 291 "parser.y"
                                 { }
#line 1832 "parser.tab.c"
    break;

  case 74: /* operando: operando CORCHETEA_TK expresion CORCHETEC_TK  */
#line 292 "parser.y"
                                                   { }
#line 1838 "parser.tab.c"
    break;

  case 75: /* operando: operando REF_TK  */
#line 293 "parser.y"
                       { }
#line 1844 "parser.tab.c"
    break;

  case 76: /* instrucciones: instruccion PUNTOYCOMA_TK instrucciones  */
#line 302 "parser.y"
                                           { }
#line 1850 "parser.tab.c"
    break;

  case 77: /* instrucciones: instruccion  */
#line 303 "parser.y"
                  { }
#line 1856 "parser.tab.c"
    break;

  case 78: /* instruccion: CONTINUAR_TK  */
#line 307 "parser.y"
                 { }
#line 1862 "parser.tab.c"
    break;

  case 79: /* instruccion: asignacion  */
#line 308 "parser.y"
                 { }
#line 1868 "parser.tab.c"
    break;

  case 80: /* instruccion: alternativa  */
#line 309 "parser.y"
                  { }
#line 1874 "parser.tab.c"
    break;

  case 81: /* instruccion: iteracion  */
#line 310 "parser.y"
                { }
#line 1880 "parser.tab.c"
    break;

  case 82: /* instruccion: accion_ll  */
#line 311 "parser.y"
                { }
#line 1886 "parser.tab.c"
    break;

  case 83: /* asignacion: operando ASIGNACION_TK expresion  */
#line 315 "parser.y"
                                     { }
#line 1892 "parser.tab.c"
    break;

  case 84: /* alternativa: SI_TK expresion FLECHA_TK instrucciones lista_opciones FSI_TK  */
#line 319 "parser.y"
                                                                  { }
#line 1898 "parser.tab.c"
    break;

  case 85: /* lista_opciones: CORCHETES_TK expresion FLECHA_TK instrucciones lista_opciones  */
#line 323 "parser.y"
                                                                  { }
#line 1904 "parser.tab.c"
    break;

  case 86: /* lista_opciones: %empty  */
#line 324 "parser.y"
      { }
#line 1910 "parser.tab.c"
    break;

  case 87: /* iteracion: it_cota_fija  */
#line 328 "parser.y"
                 { }
#line 1916 "parser.tab.c"
    break;

  case 88: /* iteracion: it_cota_exp  */
#line 329 "parser.y"
                  { }
#line 1922 "parser.tab.c"
    break;

  case 89: /* it_cota_exp: MIENTRAS_TK expresion HACER_TK instrucciones FMIENTRAS_TK  */
#line 333 "parser.y"
                                                              { }
#line 1928 "parser.tab.c"
    break;

  case 90: /* it_cota_fija: PARA_TK IDENTIFICADOR_TK ASIGNACION_TK expresion HASTA_TK expresion HACER_TK instrucciones FPARA_TK  */
#line 337 "parser.y"
                                                                                                        {  }
#line 1934 "parser.tab.c"
    break;

  case 91: /* accion_d: ACCION_TK a_cabecera bloque FACCION_TK  */
#line 343 "parser.y"
                                           { }
#line 1940 "parser.tab.c"
    break;

  case 92: /* funcion_d: FUNCION_TK f_cabecera bloque DEV_TK expresion FFUNCION_TK  */
#line 347 "parser.y"
                                                              { }
#line 1946 "parser.tab.c"
    break;

  case 93: /* a_cabecera: IDENTIFICADOR_TK PARENTESISA_TK d_par_form PARENTESISC_TK PUNTOYCOMA_TK  */
#line 351 "parser.y"
                                                                            { }
#line 1952 "parser.tab.c"
    break;

  case 94: /* f_cabecera: IDENTIFICADOR_TK PARENTESISA_TK lista_d_var PARENTESISC_TK DEV_TK d_tipo PUNTOYCOMA_TK  */
#line 355 "parser.y"
                                                                                           { }
#line 1958 "parser.tab.c"
    break;

  case 95: /* d_par_form: d_p_form PUNTOYCOMA_TK d_par_form  */
#line 359 "parser.y"
                                      { }
#line 1964 "parser.tab.c"
    break;

  case 96: /* d_par_form: %empty  */
#line 360 "parser.y"
     { }
#line 1970 "parser.tab.c"
    break;

  case 97: /* d_p_form: ENT_TK lista_id DOSPUNTOS_TK d_tipo  */
#line 364 "parser.y"
                                        { }
#line 1976 "parser.tab.c"
    break;

  case 98: /* d_p_form: SAL_TK lista_id DOSPUNTOS_TK d_tipo  */
#line 365 "parser.y"
                                          { }
#line 1982 "parser.tab.c"
    break;

  case 99: /* d_p_form: ES_TK lista_id DOSPUNTOS_TK d_tipo  */
#line 366 "parser.y"
                                         { }
#line 1988 "parser.tab.c"
    break;

  case 100: /* accion_ll: IDENTIFICADOR_TK PARENTESISA_TK l_ll PARENTESISC_TK  */
#line 370 "parser.y"
                                                        { }
#line 1994 "parser.tab.c"
    break;

  case 101: /* funcion_ll: IDENTIFICADOR_TK PARENTESISA_TK l_ll PARENTESISC_TK  */
#line 374 "parser.y"
                                                        { }
#line 2000 "parser.tab.c"
    break;

  case 102: /* l_ll: expresion COMA_TK l_ll  */
#line 378 "parser.y"
                           { }
#line 2006 "parser.tab.c"
    break;

  case 103: /* l_ll: expresion  */
#line 379 "parser.y"
                { }
#line 2012 "parser.tab.c"
    break;

  case 104: /* l_ll: %empty  */
#line 380 "parser.y"
     { }
#line 2018 "parser.tab.c"
    break;


#line 2022 "parser.tab.c"

      default: break;
    }
  /* User semantic actions sometimes alter yychar, and that requires
     that yytoken be updated with the new translation.  We take the
     approach of translating immediately before every use of yytoken.
     One alternative is translating here after every semantic action,
     but that translation would be missed if the semantic action invokes
     YYABORT, YYACCEPT, or YYERROR immediately after altering yychar or
     if it invokes YYBACKUP.  In the case of YYABORT or YYACCEPT, an
     incorrect destructor might then be invoked immediately.  In the
     case of YYERROR or YYBACKUP, subsequent parser actions might lead
     to an incorrect destructor call or verbose syntax error message
     before the lookahead is translated.  */
  YY_SYMBOL_PRINT ("-> $$ =", YY_CAST (yysymbol_kind_t, yyr1[yyn]), &yyval, &yyloc);

  YYPOPSTACK (yylen);
  yylen = 0;

  *++yyvsp = yyval;

  /* Now 'shift' the result of the reduction.  Determine what state
     that goes to, based on the state we popped back to and the rule
     number reduced by.  */
  {
    const int yylhs = yyr1[yyn] - YYNTOKENS;
    const int yyi = yypgoto[yylhs] + *yyssp;
    yystate = (0 <= yyi && yyi <= YYLAST && yycheck[yyi] == *yyssp
               ? yytable[yyi]
               : yydefgoto[yylhs]);
  }

  goto yynewstate;


/*--------------------------------------.
| yyerrlab -- here on detecting error.  |
`--------------------------------------*/
yyerrlab:
  /* Make sure we have latest lookahead translation.  See comments at
     user semantic actions for why this is necessary.  */
  yytoken = yychar == YYEMPTY ? YYSYMBOL_YYEMPTY : YYTRANSLATE (yychar);
  /* If not already recovering from an error, report this error.  */
  if (!yyerrstatus)
    {
      ++yynerrs;
      yyerror (YY_("syntax error"));
    }

  if (yyerrstatus == 3)
    {
      /* If just tried and failed to reuse lookahead token after an
         error, discard it.  */

      if (yychar <= YYEOF)
        {
          /* Return failure if at end of input.  */
          if (yychar == YYEOF)
            YYABORT;
        }
      else
        {
          yydestruct ("Error: discarding",
                      yytoken, &yylval);
          yychar = YYEMPTY;
        }
    }

  /* Else will try to reuse lookahead token after shifting the error
     token.  */
  goto yyerrlab1;


/*---------------------------------------------------.
| yyerrorlab -- error raised explicitly by YYERROR.  |
`---------------------------------------------------*/
yyerrorlab:
  /* Pacify compilers when the user code never invokes YYERROR and the
     label yyerrorlab therefore never appears in user code.  */
  if (0)
    YYERROR;
  ++yynerrs;

  /* Do not reclaim the symbols of the rule whose action triggered
     this YYERROR.  */
  YYPOPSTACK (yylen);
  yylen = 0;
  YY_STACK_PRINT (yyss, yyssp);
  yystate = *yyssp;
  goto yyerrlab1;


/*-------------------------------------------------------------.
| yyerrlab1 -- common code for both syntax error and YYERROR.  |
`-------------------------------------------------------------*/
yyerrlab1:
  yyerrstatus = 3;      /* Each real token shifted decrements this.  */

  /* Pop stack until we find a state that shifts the error token.  */
  for (;;)
    {
      yyn = yypact[yystate];
      if (!yypact_value_is_default (yyn))
        {
          yyn += YYSYMBOL_YYerror;
          if (0 <= yyn && yyn <= YYLAST && yycheck[yyn] == YYSYMBOL_YYerror)
            {
              yyn = yytable[yyn];
              if (0 < yyn)
                break;
            }
        }

      /* Pop the current state because it cannot handle the error token.  */
      if (yyssp == yyss)
        YYABORT;


      yydestruct ("Error: popping",
                  YY_ACCESSING_SYMBOL (yystate), yyvsp);
      YYPOPSTACK (1);
      yystate = *yyssp;
      YY_STACK_PRINT (yyss, yyssp);
    }

  YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN
  *++yyvsp = yylval;
  YY_IGNORE_MAYBE_UNINITIALIZED_END


  /* Shift the error token.  */
  YY_SYMBOL_PRINT ("Shifting", YY_ACCESSING_SYMBOL (yyn), yyvsp, yylsp);

  yystate = yyn;
  goto yynewstate;


/*-------------------------------------.
| yyacceptlab -- YYACCEPT comes here.  |
`-------------------------------------*/
yyacceptlab:
  yyresult = 0;
  goto yyreturnlab;


/*-----------------------------------.
| yyabortlab -- YYABORT comes here.  |
`-----------------------------------*/
yyabortlab:
  yyresult = 1;
  goto yyreturnlab;


/*-----------------------------------------------------------.
| yyexhaustedlab -- YYNOMEM (memory exhaustion) comes here.  |
`-----------------------------------------------------------*/
yyexhaustedlab:
  yyerror (YY_("memory exhausted"));
  yyresult = 2;
  goto yyreturnlab;


/*----------------------------------------------------------.
| yyreturnlab -- parsing is finished, clean up and return.  |
`----------------------------------------------------------*/
yyreturnlab:
  if (yychar != YYEMPTY)
    {
      /* Make sure we have latest lookahead translation.  See comments at
         user semantic actions for why this is necessary.  */
      yytoken = YYTRANSLATE (yychar);
      yydestruct ("Cleanup: discarding lookahead",
                  yytoken, &yylval);
    }
  /* Do not reclaim the symbols of the rule whose action triggered
     this YYABORT or YYACCEPT.  */
  YYPOPSTACK (yylen);
  YY_STACK_PRINT (yyss, yyssp);
  while (yyssp != yyss)
    {
      yydestruct ("Cleanup: popping",
                  YY_ACCESSING_SYMBOL (+*yyssp), yyvsp);
      YYPOPSTACK (1);
    }
#ifndef yyoverflow
  if (yyss != yyssa)
    YYSTACK_FREE (yyss);
#endif

  return yyresult;
}

#line 383 "parser.y"


int main(int argc, char **argv) {
	inicializar_tabla(&miTablaSimbolos);

	#if defined YYDEBUG
	yydebug = 1;
	#endif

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


