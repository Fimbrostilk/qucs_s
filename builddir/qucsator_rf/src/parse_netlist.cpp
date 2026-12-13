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

/* Substitute the type names.  */
#define YYSTYPE         NETLIST_STYPE
/* Substitute the variable and function names.  */
#define yyparse         netlist_parse
#define yylex           netlist_lex
#define yyerror         netlist_error
#define yydebug         netlist_debug
#define yynerrs         netlist_nerrs
#define yylval          netlist_lval
#define yychar          netlist_char

/* First part of user prologue.  */
#line 3 "/home/angel/Programs/qucs_s/qucsator_rf/src/parse_netlist.ypp"

/*
 * parse_netlist.y - parser for the Qucs netlist
 *
 * Copyright (C) 2003, 2004, 2005, 2006, 2007 Stefan Jahn <stefan@lkcc.org>
 *
 * This is free software; you can redistribute it and/or modify
 * it under the terms of the GNU General Public License as published by
 * the Free Software Foundation; either version 2, or (at your option)
 * any later version.
 *
 * This software is distributed in the hope that it will be useful,
 * but WITHOUT ANY WARRANTY; without even the implied warranty of
 * MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the
 * GNU General Public License for more details.
 *
 * You should have received a copy of the GNU General Public License
 * along with this package; see the file COPYING.  If not, write to
 * the Free Software Foundation, Inc., 51 Franklin Street - Fifth Floor,
 * Boston, MA 02110-1301, USA.
 *
 * $Id$
 *
 */

#if HAVE_CONFIG_H
# include <config.h>
#endif

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define YYERROR_VERBOSE 42
#define YYDEBUG 1
#define YYMAXDEPTH 1000000

#include "check_netlist.h"
#include "logging.h"
#include "equation.h"
#include "range.h"

using namespace qucs;


#line 125 "parse_netlist.cpp"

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

#include "parse_netlist.hpp"
/* Symbol kind.  */
enum yysymbol_kind_t
{
  YYSYMBOL_YYEMPTY = -2,
  YYSYMBOL_YYEOF = 0,                      /* "end of file"  */
  YYSYMBOL_YYerror = 1,                    /* error  */
  YYSYMBOL_YYUNDEF = 2,                    /* "invalid token"  */
  YYSYMBOL_InvalidCharacter = 3,           /* InvalidCharacter  */
  YYSYMBOL_Identifier = 4,                 /* Identifier  */
  YYSYMBOL_Assign = 5,                     /* Assign  */
  YYSYMBOL_ScaleOrUnit = 6,                /* ScaleOrUnit  */
  YYSYMBOL_Eol = 7,                        /* Eol  */
  YYSYMBOL_Eqn = 8,                        /* Eqn  */
  YYSYMBOL_DefSub = 9,                     /* DefSub  */
  YYSYMBOL_EndSub = 10,                    /* EndSub  */
  YYSYMBOL_REAL = 11,                      /* REAL  */
  YYSYMBOL_IMAG = 12,                      /* IMAG  */
  YYSYMBOL_COMPLEX = 13,                   /* COMPLEX  */
  YYSYMBOL_Character = 14,                 /* Character  */
  YYSYMBOL_STRING = 15,                    /* STRING  */
  YYSYMBOL_16_ = 16,                       /* '='  */
  YYSYMBOL_17_ = 17,                       /* '?'  */
  YYSYMBOL_18_ = 18,                       /* ':'  */
  YYSYMBOL_Or = 19,                        /* Or  */
  YYSYMBOL_And = 20,                       /* And  */
  YYSYMBOL_NotEqual = 21,                  /* NotEqual  */
  YYSYMBOL_Equal = 22,                     /* Equal  */
  YYSYMBOL_Less = 23,                      /* Less  */
  YYSYMBOL_Greater = 24,                   /* Greater  */
  YYSYMBOL_LessOrEqual = 25,               /* LessOrEqual  */
  YYSYMBOL_GreaterOrEqual = 26,            /* GreaterOrEqual  */
  YYSYMBOL_27_ = 27,                       /* '-'  */
  YYSYMBOL_28_ = 28,                       /* '+'  */
  YYSYMBOL_29_ = 29,                       /* '*'  */
  YYSYMBOL_30_ = 30,                       /* '/'  */
  YYSYMBOL_31_ = 31,                       /* '%'  */
  YYSYMBOL_Not = 32,                       /* Not  */
  YYSYMBOL_NEG = 33,                       /* NEG  */
  YYSYMBOL_POS = 34,                       /* POS  */
  YYSYMBOL_35_ = 35,                       /* '^'  */
  YYSYMBOL_36_ = 36,                       /* '.'  */
  YYSYMBOL_37_ = 37,                       /* '"'  */
  YYSYMBOL_38_ = 38,                       /* '['  */
  YYSYMBOL_39_ = 39,                       /* ']'  */
  YYSYMBOL_40_ = 40,                       /* ';'  */
  YYSYMBOL_41_ = 41,                       /* '('  */
  YYSYMBOL_42_ = 42,                       /* ')'  */
  YYSYMBOL_43_ = 43,                       /* ','  */
  YYSYMBOL_YYACCEPT = 44,                  /* $accept  */
  YYSYMBOL_Input = 45,                     /* Input  */
  YYSYMBOL_InputList = 46,                 /* InputList  */
  YYSYMBOL_InputLine = 47,                 /* InputLine  */
  YYSYMBOL_ActionLine = 48,                /* ActionLine  */
  YYSYMBOL_DefinitionLine = 49,            /* DefinitionLine  */
  YYSYMBOL_InstanceIdentifier = 50,        /* InstanceIdentifier  */
  YYSYMBOL_NodeIdentifier = 51,            /* NodeIdentifier  */
  YYSYMBOL_NodeList = 52,                  /* NodeList  */
  YYSYMBOL_PairList = 53,                  /* PairList  */
  YYSYMBOL_NoneValue = 54,                 /* NoneValue  */
  YYSYMBOL_Value = 55,                     /* Value  */
  YYSYMBOL_PropertyReal = 56,              /* PropertyReal  */
  YYSYMBOL_PropertyValue = 57,             /* PropertyValue  */
  YYSYMBOL_ValueList = 58,                 /* ValueList  */
  YYSYMBOL_EquationLine = 59,              /* EquationLine  */
  YYSYMBOL_EquationList = 60,              /* EquationList  */
  YYSYMBOL_Equation = 61,                  /* Equation  */
  YYSYMBOL_Expression = 62,                /* Expression  */
  YYSYMBOL_ExpressionCol = 63,             /* ExpressionCol  */
  YYSYMBOL_ExpressionColList = 64,         /* ExpressionColList  */
  YYSYMBOL_ExpressionVector = 65,          /* ExpressionVector  */
  YYSYMBOL_Vector = 66,                    /* Vector  */
  YYSYMBOL_ExpressionRowList = 67,         /* ExpressionRowList  */
  YYSYMBOL_ExpressionMatrix = 68,          /* ExpressionMatrix  */
  YYSYMBOL_Matrix = 69,                    /* Matrix  */
  YYSYMBOL_Constant = 70,                  /* Constant  */
  YYSYMBOL_Range = 71,                     /* Range  */
  YYSYMBOL_Reference = 72,                 /* Reference  */
  YYSYMBOL_Application = 73,               /* Application  */
  YYSYMBOL_ExpressionList = 74,            /* ExpressionList  */
  YYSYMBOL_SubcircuitBody = 75,            /* SubcircuitBody  */
  YYSYMBOL_DefBegin = 76,                  /* DefBegin  */
  YYSYMBOL_DefBody = 77,                   /* DefBody  */
  YYSYMBOL_DefEnd = 78,                    /* DefEnd  */
  YYSYMBOL_DefBodyLine = 79                /* DefBodyLine  */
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
         || (defined NETLIST_STYPE_IS_TRIVIAL && NETLIST_STYPE_IS_TRIVIAL)))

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
#define YYFINAL  20
/* YYLAST -- Last index in YYTABLE.  */
#define YYLAST   292

/* YYNTOKENS -- Number of terminals.  */
#define YYNTOKENS  44
/* YYNNTS -- Number of nonterminals.  */
#define YYNNTS  36
/* YYNRULES -- Number of rules.  */
#define YYNRULES  96
/* YYNSTATES -- Number of states.  */
#define YYNSTATES  164

/* YYMAXUTOK -- Last valid token kind.  */
#define YYMAXUTOK   281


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
       2,     2,     2,     2,    37,     2,     2,    31,     2,     2,
      41,    42,    29,    28,    43,    27,    36,    30,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,    18,    40,
       2,    16,     2,    17,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,    38,     2,    39,    35,     2,     2,     2,     2,     2,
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
      15,    19,    20,    21,    22,    23,    24,    25,    26,    32,
      33,    34
};

#if NETLIST_DEBUG
/* YYRLINE[YYN] -- Source line where rule number YYN was defined.  */
static const yytype_int16 yyrline[] =
{
       0,   122,   122,   127,   128,   139,   142,   143,   144,   145,
     153,   167,   179,   180,   184,   185,   189,   190,   198,   199,
     205,   219,   220,   225,   228,   234,   238,   243,   252,   255,
     259,   263,   268,   269,   273,   280,   294,   295,   302,   310,
     313,   316,   319,   322,   325,   331,   337,   338,   345,   349,
     357,   358,   368,   379,   388,   392,   396,   400,   407,   414,
     423,   432,   446,   453,   459,   466,   473,   480,   487,   494,
     501,   507,   513,   520,   528,   535,   542,   549,   556,   563,
     570,   576,   583,   592,   593,   596,   599,   603,   610,   618,
     630,   631,   643,   647,   651,   655,   656
};
#endif

/** Accessing symbol of state STATE.  */
#define YY_ACCESSING_SYMBOL(State) YY_CAST (yysymbol_kind_t, yystos[State])

#if NETLIST_DEBUG || 0
/* The user-facing name of the symbol whose (internal) number is
   YYSYMBOL.  No bounds checking.  */
static const char *yysymbol_name (yysymbol_kind_t yysymbol) YY_ATTRIBUTE_UNUSED;

/* YYTNAME[SYMBOL-NUM] -- String name of the symbol SYMBOL-NUM.
   First, the terminals, then, starting at YYNTOKENS, nonterminals.  */
static const char *const yytname[] =
{
  "\"end of file\"", "error", "\"invalid token\"", "InvalidCharacter",
  "Identifier", "Assign", "ScaleOrUnit", "Eol", "Eqn", "DefSub", "EndSub",
  "REAL", "IMAG", "COMPLEX", "Character", "STRING", "'='", "'?'", "':'",
  "Or", "And", "NotEqual", "Equal", "Less", "Greater", "LessOrEqual",
  "GreaterOrEqual", "'-'", "'+'", "'*'", "'/'", "'%'", "Not", "NEG", "POS",
  "'^'", "'.'", "'\"'", "'['", "']'", "';'", "'('", "')'", "','",
  "$accept", "Input", "InputList", "InputLine", "ActionLine",
  "DefinitionLine", "InstanceIdentifier", "NodeIdentifier", "NodeList",
  "PairList", "NoneValue", "Value", "PropertyReal", "PropertyValue",
  "ValueList", "EquationLine", "EquationList", "Equation", "Expression",
  "ExpressionCol", "ExpressionColList", "ExpressionVector", "Vector",
  "ExpressionRowList", "ExpressionMatrix", "Matrix", "Constant", "Range",
  "Reference", "Application", "ExpressionList", "SubcircuitBody",
  "DefBegin", "DefBody", "DefEnd", "DefBodyLine", YY_NULLPTR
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

#define YYTABLE_NINF (-1)

#define yytable_value_is_error(Yyn) \
  0

/* YYPACT[STATE-NUM] -- Index in YYTABLE of the portion describing
   STATE-NUM.  */
static const yytype_int16 yypact[] =
{
      81,    -4,  -118,    15,    98,    39,    44,  -118,    81,  -118,
    -118,  -118,  -118,   107,    98,    98,  -118,  -118,    99,    30,
    -118,  -118,  -118,  -118,  -118,  -118,    58,   107,    99,    65,
    -118,  -118,    99,    66,    98,    42,  -118,  -118,    66,    49,
      65,  -118,     0,    72,    66,  -118,    80,    69,    91,    65,
     131,    71,    63,  -118,    66,    66,  -118,  -118,  -118,   106,
    -118,    97,  -118,  -118,  -118,  -118,    69,    69,    69,    69,
      69,   175,  -118,   102,  -118,  -118,  -118,   135,  -118,   105,
     119,   120,   123,  -118,  -118,  -118,    -2,   124,   124,   124,
     126,   125,  -118,   127,  -118,   128,   151,    69,    69,    69,
      69,    69,    69,    69,    69,    69,    69,    69,    69,    69,
      69,    69,  -118,    -2,  -118,  -118,  -118,   152,  -118,    69,
     101,   121,   141,    69,  -118,    69,  -118,  -118,  -118,   196,
     229,   244,   257,   257,    64,    64,    64,    64,   104,   104,
     124,   124,   124,   124,   145,  -118,   213,    69,    -2,    -2,
    -118,   126,   147,    69,  -118,   213,  -118,  -118,  -118,    69,
    -118,   213,   147,  -118
};

/* YYDEFACT[STATE-NUM] -- Default reduction number in state STATE-NUM.
   Performed when YYTABLE does not specify something else to do.  Zero
   means the default is an error.  */
static const yytype_int8 yydefact[] =
{
       3,     0,     9,     0,     0,     0,     0,     2,     3,     7,
       8,     6,     5,    90,     0,     0,    12,    13,    16,     0,
       1,     4,    96,    93,    94,    95,     0,    90,    16,     0,
      14,    15,    16,    18,     0,     0,    88,    91,    18,     0,
      36,    17,    21,     0,    18,    92,     0,     0,     0,    36,
      25,     0,    32,    29,    18,    18,    28,    23,    89,     0,
      11,    62,    54,    55,    56,    57,     0,     0,     0,     0,
       0,     0,    39,    40,    41,    35,    37,    26,    22,     0,
       0,    33,     0,    20,    19,    10,    83,    71,    70,    80,
      46,    48,    49,     0,    53,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,    38,    83,    27,    24,    30,    32,    31,    61,
      84,    85,     0,     0,    45,     0,    43,    44,    42,     0,
      82,    81,    79,    78,    74,    75,    77,    76,    66,    65,
      67,    68,    69,    72,     0,    34,    59,    60,    83,    83,
      63,    46,    50,     0,    64,    58,    86,    87,    47,     0,
      52,    73,    50,    51
};

/* YYPGOTO[NTERM-NUM].  */
static const yytype_int16 yypgoto[] =
{
    -118,  -118,   177,  -118,  -118,     2,    13,  -118,   -25,   -20,
    -118,  -118,   -51,   137,    73,    18,   140,   162,   -47,  -117,
      56,  -118,  -118,    46,  -118,  -118,  -118,  -118,  -118,  -118,
    -108,    19,  -118,   182,  -118,  -118
};

/* YYDEFGOTO[NTERM-NUM].  */
static const yytype_uint8 yydefgoto[] =
{
       0,     6,     7,     8,     9,    10,    53,    32,    33,    43,
      54,    55,    56,    57,    82,    11,    48,    49,   120,    91,
     124,    92,    93,   160,    94,    95,    72,   121,    73,    74,
     122,    12,    13,    26,    36,    27
};

/* YYTABLE[YYPACT[STATE-NUM]] -- What to do in state STATE-NUM.  If
   positive, shift that token.  If negative, reduce the rule whose
   number is the opposite.  If YYTABLE_NINF, syntax error.  */
static const yytype_uint8 yytable[] =
{
      71,    81,    61,    38,    16,   144,    17,    41,   152,    62,
      63,    50,    64,    65,    14,    23,   119,    18,    46,    87,
      88,    89,    90,    96,    59,    66,    67,    28,    29,    23,
      68,    24,    25,    15,    83,    84,    69,    51,    52,    70,
     156,   157,   162,    19,    20,    24,    25,    44,    34,    45,
     129,   130,   131,   132,   133,   134,   135,   136,   137,   138,
     139,   140,   141,   142,   143,    80,    81,    16,    35,    17,
      39,    42,   146,    61,    50,    16,   151,    17,    90,    58,
      62,    63,    50,    64,    65,     1,    47,    60,     2,     3,
       4,   106,   107,   108,   109,   110,    66,    67,    75,   111,
     155,    68,    16,    30,    17,    31,   161,    69,    78,    52,
      70,     1,    90,    85,    22,     3,     4,     5,    97,   147,
      98,    99,   100,   101,   102,   103,   104,   105,   106,   107,
     108,   109,   110,   108,   109,   110,   111,    77,    86,   111,
     113,   114,   115,    97,   148,    98,    99,   100,   101,   102,
     103,   104,   105,   106,   107,   108,   109,   110,   116,   111,
     117,   111,   118,    50,   149,   125,   126,   127,    97,   123,
      98,    99,   100,   101,   102,   103,   104,   105,   106,   107,
     108,   109,   110,   150,   154,    21,   111,   159,    79,    76,
     145,    40,    97,   128,    98,    99,   100,   101,   102,   103,
     104,   105,   106,   107,   108,   109,   110,   158,   163,    37,
     111,     0,   112,    97,   153,    98,    99,   100,   101,   102,
     103,   104,   105,   106,   107,   108,   109,   110,     0,     0,
      97,   111,    98,    99,   100,   101,   102,   103,   104,   105,
     106,   107,   108,   109,   110,     0,     0,     0,   111,    99,
     100,   101,   102,   103,   104,   105,   106,   107,   108,   109,
     110,     0,     0,     0,   111,   100,   101,   102,   103,   104,
     105,   106,   107,   108,   109,   110,     0,     0,     0,   111,
     102,   103,   104,   105,   106,   107,   108,   109,   110,     0,
       0,     0,   111
};

static const yytype_int16 yycheck[] =
{
      47,    52,     4,    28,     4,   113,     6,    32,   125,    11,
      12,    11,    14,    15,    18,    13,    18,     4,    38,    66,
      67,    68,    69,    70,    44,    27,    28,    14,    15,    27,
      32,    13,    13,    18,    54,    55,    38,    37,    38,    41,
     148,   149,   159,     4,     0,    27,    27,    34,    18,     7,
      97,    98,    99,   100,   101,   102,   103,   104,   105,   106,
     107,   108,   109,   110,   111,    52,   117,     4,    10,     6,
       5,     5,   119,     4,    11,     4,   123,     6,   125,     7,
      11,    12,    11,    14,    15,     4,    37,     7,     7,     8,
       9,    27,    28,    29,    30,    31,    27,    28,     7,    35,
     147,    32,     4,     4,     6,     6,   153,    38,    37,    38,
      41,     4,   159,     7,     7,     8,     9,    36,    17,    18,
      19,    20,    21,    22,    23,    24,    25,    26,    27,    28,
      29,    30,    31,    29,    30,    31,    35,     6,    41,    35,
      38,     6,    37,    17,    43,    19,    20,    21,    22,    23,
      24,    25,    26,    27,    28,    29,    30,    31,    39,    35,
      40,    35,    39,    11,    43,    40,    39,    39,    17,    43,
      19,    20,    21,    22,    23,    24,    25,    26,    27,    28,
      29,    30,    31,    42,    39,     8,    35,    40,    51,    49,
     117,    29,    17,    42,    19,    20,    21,    22,    23,    24,
      25,    26,    27,    28,    29,    30,    31,   151,   162,    27,
      35,    -1,    37,    17,    18,    19,    20,    21,    22,    23,
      24,    25,    26,    27,    28,    29,    30,    31,    -1,    -1,
      17,    35,    19,    20,    21,    22,    23,    24,    25,    26,
      27,    28,    29,    30,    31,    -1,    -1,    -1,    35,    20,
      21,    22,    23,    24,    25,    26,    27,    28,    29,    30,
      31,    -1,    -1,    -1,    35,    21,    22,    23,    24,    25,
      26,    27,    28,    29,    30,    31,    -1,    -1,    -1,    35,
      23,    24,    25,    26,    27,    28,    29,    30,    31,    -1,
      -1,    -1,    35
};

/* YYSTOS[STATE-NUM] -- The symbol kind of the accessing symbol of
   state STATE-NUM.  */
static const yytype_int8 yystos[] =
{
       0,     4,     7,     8,     9,    36,    45,    46,    47,    48,
      49,    59,    75,    76,    18,    18,     4,     6,    50,     4,
       0,    46,     7,    49,    59,    75,    77,    79,    50,    50,
       4,     6,    51,    52,    18,    10,    78,    77,    52,     5,
      61,    52,     5,    53,    50,     7,    53,    37,    60,    61,
      11,    37,    38,    50,    54,    55,    56,    57,     7,    53,
       7,     4,    11,    12,    14,    15,    27,    28,    32,    38,
      41,    62,    70,    72,    73,     7,    60,     6,    37,    57,
      50,    56,    58,    53,    53,     7,    41,    62,    62,    62,
      62,    63,    65,    66,    68,    69,    62,    17,    19,    20,
      21,    22,    23,    24,    25,    26,    27,    28,    29,    30,
      31,    35,    37,    38,     6,    37,    39,    40,    39,    18,
      62,    71,    74,    43,    64,    40,    39,    39,    42,    62,
      62,    62,    62,    62,    62,    62,    62,    62,    62,    62,
      62,    62,    62,    62,    74,    58,    62,    18,    43,    43,
      42,    62,    63,    18,    39,    62,    74,    74,    64,    40,
      67,    62,    63,    67
};

/* YYR1[RULE-NUM] -- Symbol kind of the left-hand side of rule RULE-NUM.  */
static const yytype_int8 yyr1[] =
{
       0,    44,    45,    46,    46,    47,    47,    47,    47,    47,
      48,    49,    50,    50,    51,    51,    52,    52,    53,    53,
      53,    54,    54,    55,    55,    56,    56,    56,    57,    57,
      57,    57,    58,    58,    58,    59,    60,    60,    61,    62,
      62,    62,    62,    62,    62,    63,    64,    64,    65,    66,
      67,    67,    68,    69,    70,    70,    70,    70,    71,    71,
      71,    71,    72,    73,    73,    73,    73,    73,    73,    73,
      73,    73,    73,    73,    73,    73,    73,    73,    73,    73,
      73,    73,    73,    74,    74,    74,    74,    74,    75,    76,
      77,    77,    78,    79,    79,    79,    79
};

/* YYR2[RULE-NUM] -- Number of symbols on the right-hand side of rule RULE-NUM.  */
static const yytype_int8 yyr2[] =
{
       0,     2,     1,     0,     2,     1,     1,     1,     1,     1,
       6,     6,     1,     1,     1,     1,     0,     2,     0,     3,
       3,     0,     2,     1,     3,     1,     2,     3,     1,     1,
       3,     3,     0,     1,     3,     6,     0,     2,     4,     1,
       1,     1,     3,     3,     3,     2,     0,     3,     1,     1,
       0,     3,     4,     1,     1,     1,     1,     1,     3,     2,
       2,     1,     1,     4,     4,     3,     3,     3,     3,     3,
       2,     2,     3,     5,     3,     3,     3,     3,     3,     3,
       2,     3,     3,     0,     1,     1,     3,     3,     3,     5,
       0,     2,     2,     1,     1,     1,     1
};


enum { YYENOMEM = -2 };

#define yyerrok         (yyerrstatus = 0)
#define yyclearin       (yychar = NETLIST_EMPTY)

#define YYACCEPT        goto yyacceptlab
#define YYABORT         goto yyabortlab
#define YYERROR         goto yyerrorlab
#define YYNOMEM         goto yyexhaustedlab


#define YYRECOVERING()  (!!yyerrstatus)

#define YYBACKUP(Token, Value)                                    \
  do                                                              \
    if (yychar == NETLIST_EMPTY)                                        \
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
   Use NETLIST_error or NETLIST_UNDEF. */
#define YYERRCODE NETLIST_UNDEF


/* Enable debugging if requested.  */
#if NETLIST_DEBUG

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
#else /* !NETLIST_DEBUG */
# define YYDPRINTF(Args) ((void) 0)
# define YY_SYMBOL_PRINT(Title, Kind, Value, Location)
# define YY_STACK_PRINT(Bottom, Top)
# define YY_REDUCE_PRINT(Rule)
#endif /* !NETLIST_DEBUG */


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

  yychar = NETLIST_EMPTY; /* Cause a token to be read.  */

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
  if (yychar == NETLIST_EMPTY)
    {
      YYDPRINTF ((stderr, "Reading a token\n"));
      yychar = yylex ();
    }

  if (yychar <= NETLIST_EOF)
    {
      yychar = NETLIST_EOF;
      yytoken = YYSYMBOL_YYEOF;
      YYDPRINTF ((stderr, "Now at end of input.\n"));
    }
  else if (yychar == NETLIST_error)
    {
      /* The scanner already issued an error message, process directly
         to error recovery.  But do not keep the error token as
         lookahead, it is too special and may lead us to an endless
         loop in error recovery. */
      yychar = NETLIST_UNDEF;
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
  yychar = NETLIST_EMPTY;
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
  case 2: /* Input: InputList  */
#line 122 "/home/angel/Programs/qucs_s/qucsator_rf/src/parse_netlist.ypp"
            {
    definition_root = (yyvsp[0].definition);
  }
#line 1333 "parse_netlist.cpp"
    break;

  case 3: /* InputList: %empty  */
#line 127 "/home/angel/Programs/qucs_s/qucsator_rf/src/parse_netlist.ypp"
                         { (yyval.definition) = NULL; }
#line 1339 "parse_netlist.cpp"
    break;

  case 4: /* InputList: InputLine InputList  */
#line 128 "/home/angel/Programs/qucs_s/qucsator_rf/src/parse_netlist.ypp"
                        {
    if ((yyvsp[-1].definition)) {
      (yyvsp[-1].definition)->next = (yyvsp[0].definition);
      (yyval.definition) = (yyvsp[-1].definition);
    } else {
      (yyval.definition) = (yyvsp[0].definition);
    }
  }
#line 1352 "parse_netlist.cpp"
    break;

  case 5: /* InputLine: SubcircuitBody  */
#line 139 "/home/angel/Programs/qucs_s/qucsator_rf/src/parse_netlist.ypp"
                 {
    (yyval.definition) = (yyvsp[0].subcircuit);
  }
#line 1360 "parse_netlist.cpp"
    break;

  case 9: /* InputLine: Eol  */
#line 145 "/home/angel/Programs/qucs_s/qucsator_rf/src/parse_netlist.ypp"
        {
    (yyval.definition) = NULL;
  }
#line 1368 "parse_netlist.cpp"
    break;

  case 10: /* ActionLine: '.' Identifier ':' InstanceIdentifier PairList Eol  */
#line 153 "/home/angel/Programs/qucs_s/qucsator_rf/src/parse_netlist.ypp"
                                                     {
    (yyval.definition) = (struct definition_t *) calloc (sizeof (struct definition_t), 1);
    (yyval.definition)->action = PROP_ACTION;
    (yyval.definition)->type = (yyvsp[-4].ident);
    (yyval.definition)->instance = (yyvsp[-2].ident);
    (yyval.definition)->pairs = (yyvsp[-1].pair);
    (yyval.definition)->line = netlist_lineno;
  }
#line 1381 "parse_netlist.cpp"
    break;

  case 11: /* DefinitionLine: Identifier ':' InstanceIdentifier NodeList PairList Eol  */
#line 167 "/home/angel/Programs/qucs_s/qucsator_rf/src/parse_netlist.ypp"
                                                          {
    (yyval.definition) = (struct definition_t *) calloc (sizeof (struct definition_t), 1);
    (yyval.definition)->action = PROP_COMPONENT;
    (yyval.definition)->type = (yyvsp[-5].ident);
    (yyval.definition)->instance = (yyvsp[-3].ident);
    (yyval.definition)->nodes = (yyvsp[-2].node);
    (yyval.definition)->pairs = (yyvsp[-1].pair);
    (yyval.definition)->line = netlist_lineno;
  }
#line 1395 "parse_netlist.cpp"
    break;

  case 12: /* InstanceIdentifier: Identifier  */
#line 179 "/home/angel/Programs/qucs_s/qucsator_rf/src/parse_netlist.ypp"
                { (yyval.ident) = (yyvsp[0].ident); }
#line 1401 "parse_netlist.cpp"
    break;

  case 13: /* InstanceIdentifier: ScaleOrUnit  */
#line 180 "/home/angel/Programs/qucs_s/qucsator_rf/src/parse_netlist.ypp"
                { (yyval.ident) = (yyvsp[0].str); }
#line 1407 "parse_netlist.cpp"
    break;

  case 14: /* NodeIdentifier: Identifier  */
#line 184 "/home/angel/Programs/qucs_s/qucsator_rf/src/parse_netlist.ypp"
                { (yyval.ident) = (yyvsp[0].ident); }
#line 1413 "parse_netlist.cpp"
    break;

  case 15: /* NodeIdentifier: ScaleOrUnit  */
#line 185 "/home/angel/Programs/qucs_s/qucsator_rf/src/parse_netlist.ypp"
                { (yyval.ident) = (yyvsp[0].str); }
#line 1419 "parse_netlist.cpp"
    break;

  case 16: /* NodeList: %empty  */
#line 189 "/home/angel/Programs/qucs_s/qucsator_rf/src/parse_netlist.ypp"
                        { (yyval.node) = NULL; }
#line 1425 "parse_netlist.cpp"
    break;

  case 17: /* NodeList: NodeIdentifier NodeList  */
#line 190 "/home/angel/Programs/qucs_s/qucsator_rf/src/parse_netlist.ypp"
                            {
    (yyval.node) = (struct node_t *) calloc (sizeof (struct node_t), 1);
    (yyval.node)->node = (yyvsp[-1].ident);
    (yyval.node)->next = (yyvsp[0].node);
  }
#line 1435 "parse_netlist.cpp"
    break;

  case 18: /* PairList: %empty  */
#line 198 "/home/angel/Programs/qucs_s/qucsator_rf/src/parse_netlist.ypp"
                        { (yyval.pair) = NULL; }
#line 1441 "parse_netlist.cpp"
    break;

  case 19: /* PairList: Assign Value PairList  */
#line 199 "/home/angel/Programs/qucs_s/qucsator_rf/src/parse_netlist.ypp"
                          {
    (yyval.pair) = (struct pair_t *) calloc (sizeof (struct pair_t), 1);
    (yyval.pair)->key = (yyvsp[-2].ident);
    (yyval.pair)->value = (yyvsp[-1].value);
    (yyval.pair)->next = (yyvsp[0].pair);
  }
#line 1452 "parse_netlist.cpp"
    break;

  case 20: /* PairList: Assign NoneValue PairList  */
#line 205 "/home/angel/Programs/qucs_s/qucsator_rf/src/parse_netlist.ypp"
                              {
    if (0) {
      (yyval.pair) = (struct pair_t *) calloc (sizeof (struct pair_t), 1);
      (yyval.pair)->key = (yyvsp[-2].ident);
      (yyval.pair)->value = NULL;
      (yyval.pair)->next = (yyvsp[0].pair);
    } else {
      free ((yyvsp[-2].ident));
      (yyval.pair) = (yyvsp[0].pair);
    }
  }
#line 1468 "parse_netlist.cpp"
    break;

  case 21: /* NoneValue: %empty  */
#line 219 "/home/angel/Programs/qucs_s/qucsator_rf/src/parse_netlist.ypp"
            { /* nothing */ }
#line 1474 "parse_netlist.cpp"
    break;

  case 22: /* NoneValue: '"' '"'  */
#line 220 "/home/angel/Programs/qucs_s/qucsator_rf/src/parse_netlist.ypp"
            { /* also nothing */ }
#line 1480 "parse_netlist.cpp"
    break;

  case 23: /* Value: PropertyValue  */
#line 225 "/home/angel/Programs/qucs_s/qucsator_rf/src/parse_netlist.ypp"
                {
    (yyval.value) = (yyvsp[0].value);
  }
#line 1488 "parse_netlist.cpp"
    break;

  case 24: /* Value: '"' PropertyValue '"'  */
#line 228 "/home/angel/Programs/qucs_s/qucsator_rf/src/parse_netlist.ypp"
                          {
    (yyval.value) = (yyvsp[-1].value);
  }
#line 1496 "parse_netlist.cpp"
    break;

  case 25: /* PropertyReal: REAL  */
#line 234 "/home/angel/Programs/qucs_s/qucsator_rf/src/parse_netlist.ypp"
       {
    (yyval.value) = create_value ();
    (yyval.value)->value = (yyvsp[0].d);
  }
#line 1505 "parse_netlist.cpp"
    break;

  case 26: /* PropertyReal: REAL ScaleOrUnit  */
#line 238 "/home/angel/Programs/qucs_s/qucsator_rf/src/parse_netlist.ypp"
                     {
    (yyval.value) = create_value ();
    (yyval.value)->value = (yyvsp[-1].d);
    (yyval.value)->scale = (yyvsp[0].str);
  }
#line 1515 "parse_netlist.cpp"
    break;

  case 27: /* PropertyReal: REAL ScaleOrUnit ScaleOrUnit  */
#line 243 "/home/angel/Programs/qucs_s/qucsator_rf/src/parse_netlist.ypp"
                                 {
    (yyval.value) = create_value ();
    (yyval.value)->value = (yyvsp[-2].d);
    (yyval.value)->scale = (yyvsp[-1].str);
    (yyval.value)->unit = (yyvsp[0].str);
  }
#line 1526 "parse_netlist.cpp"
    break;

  case 28: /* PropertyValue: PropertyReal  */
#line 252 "/home/angel/Programs/qucs_s/qucsator_rf/src/parse_netlist.ypp"
               {
    (yyval.value) = (yyvsp[0].value);
  }
#line 1534 "parse_netlist.cpp"
    break;

  case 29: /* PropertyValue: InstanceIdentifier  */
#line 255 "/home/angel/Programs/qucs_s/qucsator_rf/src/parse_netlist.ypp"
                       {
    (yyval.value) = create_value ();
    (yyval.value)->ident = (yyvsp[0].ident);
  }
#line 1543 "parse_netlist.cpp"
    break;

  case 30: /* PropertyValue: '[' InstanceIdentifier ']'  */
#line 259 "/home/angel/Programs/qucs_s/qucsator_rf/src/parse_netlist.ypp"
                               {
    (yyval.value) = create_value ();
    (yyval.value)->ident = (yyvsp[-1].ident);
  }
#line 1552 "parse_netlist.cpp"
    break;

  case 31: /* PropertyValue: '[' ValueList ']'  */
#line 263 "/home/angel/Programs/qucs_s/qucsator_rf/src/parse_netlist.ypp"
                      {
    (yyval.value) = (yyvsp[-1].value);
  }
#line 1560 "parse_netlist.cpp"
    break;

  case 32: /* ValueList: %empty  */
#line 268 "/home/angel/Programs/qucs_s/qucsator_rf/src/parse_netlist.ypp"
                         { (yyval.value) = NULL; }
#line 1566 "parse_netlist.cpp"
    break;

  case 33: /* ValueList: PropertyReal  */
#line 269 "/home/angel/Programs/qucs_s/qucsator_rf/src/parse_netlist.ypp"
                 {
    (yyvsp[0].value)->next = NULL;
    (yyval.value) = (yyvsp[0].value);
  }
#line 1575 "parse_netlist.cpp"
    break;

  case 34: /* ValueList: PropertyReal ';' ValueList  */
#line 273 "/home/angel/Programs/qucs_s/qucsator_rf/src/parse_netlist.ypp"
                               {
    (yyvsp[-2].value)->next = (yyvsp[0].value);
    (yyval.value) = (yyvsp[-2].value);
  }
#line 1584 "parse_netlist.cpp"
    break;

  case 35: /* EquationLine: Eqn ':' InstanceIdentifier Equation EquationList Eol  */
#line 280 "/home/angel/Programs/qucs_s/qucsator_rf/src/parse_netlist.ypp"
                                                       {
    /* create equation definition */
    (yyval.definition) = (struct definition_t *) calloc (sizeof (struct definition_t), 1);
    (yyval.definition)->type = strdup ("Eqn");
    (yyval.definition)->instance = (yyvsp[-3].ident);
    (yyval.definition)->action = PROP_ACTION;
    (yyval.definition)->line = netlist_lineno;
    (yyvsp[-2].assign)->setInstance ((yyvsp[-3].ident));
    (yyvsp[-2].assign)->setNext ((yyvsp[-1].eqn));
    (yyvsp[-2].assign)->applyInstance ();
    (yyval.definition)->eqns = (yyvsp[-2].assign);
  }
#line 1601 "parse_netlist.cpp"
    break;

  case 36: /* EquationList: %empty  */
#line 294 "/home/angel/Programs/qucs_s/qucsator_rf/src/parse_netlist.ypp"
                            { (yyval.eqn) = NULL; }
#line 1607 "parse_netlist.cpp"
    break;

  case 37: /* EquationList: Equation EquationList  */
#line 295 "/home/angel/Programs/qucs_s/qucsator_rf/src/parse_netlist.ypp"
                          {
    (yyvsp[-1].assign)->setNext ((yyvsp[0].eqn));
    (yyval.eqn) = (yyvsp[-1].assign);
  }
#line 1616 "parse_netlist.cpp"
    break;

  case 38: /* Equation: Assign '"' Expression '"'  */
#line 302 "/home/angel/Programs/qucs_s/qucsator_rf/src/parse_netlist.ypp"
                            {
    (yyval.assign) = new eqn::assignment ();
    (yyval.assign)->result = (yyvsp[-3].ident);
    (yyval.assign)->body = (yyvsp[-1].eqn);
  }
#line 1626 "parse_netlist.cpp"
    break;

  case 39: /* Expression: Constant  */
#line 310 "/home/angel/Programs/qucs_s/qucsator_rf/src/parse_netlist.ypp"
             {
    (yyval.eqn) = (yyvsp[0].con);
  }
#line 1634 "parse_netlist.cpp"
    break;

  case 40: /* Expression: Reference  */
#line 313 "/home/angel/Programs/qucs_s/qucsator_rf/src/parse_netlist.ypp"
              {
    (yyval.eqn) = (yyvsp[0].ref);
  }
#line 1642 "parse_netlist.cpp"
    break;

  case 41: /* Expression: Application  */
#line 316 "/home/angel/Programs/qucs_s/qucsator_rf/src/parse_netlist.ypp"
                {
    (yyval.eqn) = (yyvsp[0].app);
  }
#line 1650 "parse_netlist.cpp"
    break;

  case 42: /* Expression: '(' Expression ')'  */
#line 319 "/home/angel/Programs/qucs_s/qucsator_rf/src/parse_netlist.ypp"
                       {
    (yyval.eqn) = (yyvsp[-1].eqn);
  }
#line 1658 "parse_netlist.cpp"
    break;

  case 43: /* Expression: '[' Vector ']'  */
#line 322 "/home/angel/Programs/qucs_s/qucsator_rf/src/parse_netlist.ypp"
                   {
    (yyval.eqn) = (yyvsp[-1].app);
  }
#line 1666 "parse_netlist.cpp"
    break;

  case 44: /* Expression: '[' Matrix ']'  */
#line 325 "/home/angel/Programs/qucs_s/qucsator_rf/src/parse_netlist.ypp"
                   {
    (yyval.eqn) = (yyvsp[-1].app);
  }
#line 1674 "parse_netlist.cpp"
    break;

  case 45: /* ExpressionCol: Expression ExpressionColList  */
#line 331 "/home/angel/Programs/qucs_s/qucsator_rf/src/parse_netlist.ypp"
                               {
    (yyvsp[-1].eqn)->appendNodes ((yyvsp[0].eqn));
    (yyval.eqn) = (yyvsp[-1].eqn);
  }
#line 1683 "parse_netlist.cpp"
    break;

  case 46: /* ExpressionColList: %empty  */
#line 337 "/home/angel/Programs/qucs_s/qucsator_rf/src/parse_netlist.ypp"
                                  { (yyval.eqn) = NULL; }
#line 1689 "parse_netlist.cpp"
    break;

  case 47: /* ExpressionColList: ',' Expression ExpressionColList  */
#line 338 "/home/angel/Programs/qucs_s/qucsator_rf/src/parse_netlist.ypp"
                                     {
    (yyvsp[-1].eqn)->appendNodes ((yyvsp[0].eqn));
    (yyval.eqn) = (yyvsp[-1].eqn);
  }
#line 1698 "parse_netlist.cpp"
    break;

  case 49: /* Vector: ExpressionVector  */
#line 349 "/home/angel/Programs/qucs_s/qucsator_rf/src/parse_netlist.ypp"
                   {
    (yyval.app) = new eqn::application ();
    (yyval.app)->n = strdup ("vector");
    (yyval.app)->nargs = (yyvsp[0].eqn)->count ();
    (yyval.app)->args = (yyvsp[0].eqn);
  }
#line 1709 "parse_netlist.cpp"
    break;

  case 50: /* ExpressionRowList: %empty  */
#line 357 "/home/angel/Programs/qucs_s/qucsator_rf/src/parse_netlist.ypp"
                                  { (yyval.eqn) = NULL; }
#line 1715 "parse_netlist.cpp"
    break;

  case 51: /* ExpressionRowList: ';' ExpressionCol ExpressionRowList  */
#line 358 "/home/angel/Programs/qucs_s/qucsator_rf/src/parse_netlist.ypp"
                                        {
    eqn::constant * c = new eqn::constant (eqn::TAG_CHAR);
    c->chr = ';';
    c->appendNodes ((yyvsp[-1].eqn));
    (yyvsp[-1].eqn)->appendNodes ((yyvsp[0].eqn));
    (yyval.eqn) = c;
  }
#line 1727 "parse_netlist.cpp"
    break;

  case 52: /* ExpressionMatrix: ExpressionCol ';' ExpressionCol ExpressionRowList  */
#line 368 "/home/angel/Programs/qucs_s/qucsator_rf/src/parse_netlist.ypp"
                                                    {
    eqn::constant * c = new eqn::constant (eqn::TAG_CHAR);
    c->chr = ';';
    c->appendNodes ((yyvsp[-1].eqn));
    (yyvsp[-1].eqn)->appendNodes ((yyvsp[0].eqn));
    (yyvsp[-3].eqn)->appendNodes (c);
    (yyval.eqn) = (yyvsp[-3].eqn);
  }
#line 1740 "parse_netlist.cpp"
    break;

  case 53: /* Matrix: ExpressionMatrix  */
#line 379 "/home/angel/Programs/qucs_s/qucsator_rf/src/parse_netlist.ypp"
                   {
    (yyval.app) = new eqn::application ();
    (yyval.app)->n = strdup ("matrix");
    (yyval.app)->nargs = (yyvsp[0].eqn)->count ();
    (yyval.app)->args = (yyvsp[0].eqn);
  }
#line 1751 "parse_netlist.cpp"
    break;

  case 54: /* Constant: REAL  */
#line 388 "/home/angel/Programs/qucs_s/qucsator_rf/src/parse_netlist.ypp"
         {
    (yyval.con) = new eqn::constant (eqn::TAG_DOUBLE);
    (yyval.con)->d = (yyvsp[0].d);
  }
#line 1760 "parse_netlist.cpp"
    break;

  case 55: /* Constant: IMAG  */
#line 392 "/home/angel/Programs/qucs_s/qucsator_rf/src/parse_netlist.ypp"
         {
    (yyval.con) = new eqn::constant (eqn::TAG_COMPLEX);
    (yyval.con)->c = new nr_complex_t (0.0, (yyvsp[0].d));
  }
#line 1769 "parse_netlist.cpp"
    break;

  case 56: /* Constant: Character  */
#line 396 "/home/angel/Programs/qucs_s/qucsator_rf/src/parse_netlist.ypp"
              {
    (yyval.con) = new eqn::constant (eqn::TAG_CHAR);
    (yyval.con)->chr = (yyvsp[0].chr);
  }
#line 1778 "parse_netlist.cpp"
    break;

  case 57: /* Constant: STRING  */
#line 400 "/home/angel/Programs/qucs_s/qucsator_rf/src/parse_netlist.ypp"
           {
    (yyval.con) = new eqn::constant (eqn::TAG_STRING);
    (yyval.con)->s = (yyvsp[0].str);
  }
#line 1787 "parse_netlist.cpp"
    break;

  case 58: /* Range: Expression ':' Expression  */
#line 407 "/home/angel/Programs/qucs_s/qucsator_rf/src/parse_netlist.ypp"
                            {
    (yyval.app) = new eqn::application ();
    (yyval.app)->n = strdup ("range");
    (yyval.app)->nargs = 2;
    (yyvsp[-2].eqn)->append ((yyvsp[0].eqn));
    (yyval.app)->args = (yyvsp[-2].eqn);
  }
#line 1799 "parse_netlist.cpp"
    break;

  case 59: /* Range: ':' Expression  */
#line 414 "/home/angel/Programs/qucs_s/qucsator_rf/src/parse_netlist.ypp"
                   {
    (yyval.app) = new eqn::application ();
    (yyval.app)->n = strdup ("range");
    (yyval.app)->nargs = 2;
    eqn::constant * c = new eqn::constant (eqn::TAG_CHAR);
    c->chr = '?';
    c->append ((yyvsp[0].eqn));
    (yyval.app)->args = c;
  }
#line 1813 "parse_netlist.cpp"
    break;

  case 60: /* Range: Expression ':'  */
#line 423 "/home/angel/Programs/qucs_s/qucsator_rf/src/parse_netlist.ypp"
                   {
    (yyval.app) = new eqn::application ();
    (yyval.app)->n = strdup ("range");
    (yyval.app)->nargs = 2;
    eqn::constant * c = new eqn::constant (eqn::TAG_CHAR);
    c->chr = '?';
    (yyvsp[-1].eqn)->append (c);
    (yyval.app)->args = (yyvsp[-1].eqn);
  }
#line 1827 "parse_netlist.cpp"
    break;

  case 61: /* Range: ':'  */
#line 432 "/home/angel/Programs/qucs_s/qucsator_rf/src/parse_netlist.ypp"
        {
    (yyval.app) = new eqn::application ();
    (yyval.app)->n = strdup ("range");
    (yyval.app)->nargs = 2;
    eqn::constant * c1 = new eqn::constant (eqn::TAG_CHAR);
    eqn::constant * c2 = new eqn::constant (eqn::TAG_CHAR);
    c1->chr = '?';
    c2->chr = '?';
    c1->append (c2);
    (yyval.app)->args = c1;
  }
#line 1843 "parse_netlist.cpp"
    break;

  case 62: /* Reference: Identifier  */
#line 446 "/home/angel/Programs/qucs_s/qucsator_rf/src/parse_netlist.ypp"
             {
    (yyval.ref) = new eqn::reference ();
    (yyval.ref)->n = (yyvsp[0].ident);
  }
#line 1852 "parse_netlist.cpp"
    break;

  case 63: /* Application: Identifier '(' ExpressionList ')'  */
#line 453 "/home/angel/Programs/qucs_s/qucsator_rf/src/parse_netlist.ypp"
                                      {
    (yyval.app) = new eqn::application ();
    (yyval.app)->n = (yyvsp[-3].ident);
    (yyval.app)->nargs = (yyvsp[-1].eqn)->count ();
    (yyval.app)->args = (yyvsp[-1].eqn);
  }
#line 1863 "parse_netlist.cpp"
    break;

  case 64: /* Application: Reference '[' ExpressionList ']'  */
#line 459 "/home/angel/Programs/qucs_s/qucsator_rf/src/parse_netlist.ypp"
                                     {
    (yyval.app) = new eqn::application ();
    (yyval.app)->n = strdup ("array");
    (yyval.app)->nargs = 1 + (yyvsp[-1].eqn)->count ();
    (yyvsp[-3].ref)->setNext ((yyvsp[-1].eqn));
    (yyval.app)->args = (yyvsp[-3].ref);
  }
#line 1875 "parse_netlist.cpp"
    break;

  case 65: /* Application: Expression '+' Expression  */
#line 466 "/home/angel/Programs/qucs_s/qucsator_rf/src/parse_netlist.ypp"
                              {
    (yyval.app) = new eqn::application ();
    (yyval.app)->n = strdup ("+");
    (yyval.app)->nargs = 2;
    (yyvsp[-2].eqn)->append ((yyvsp[0].eqn));
    (yyval.app)->args = (yyvsp[-2].eqn);
  }
#line 1887 "parse_netlist.cpp"
    break;

  case 66: /* Application: Expression '-' Expression  */
#line 473 "/home/angel/Programs/qucs_s/qucsator_rf/src/parse_netlist.ypp"
                              {
    (yyval.app) = new eqn::application ();
    (yyval.app)->n = strdup ("-");
    (yyval.app)->nargs = 2;
    (yyvsp[-2].eqn)->append ((yyvsp[0].eqn));
    (yyval.app)->args = (yyvsp[-2].eqn);
  }
#line 1899 "parse_netlist.cpp"
    break;

  case 67: /* Application: Expression '*' Expression  */
#line 480 "/home/angel/Programs/qucs_s/qucsator_rf/src/parse_netlist.ypp"
                              {
    (yyval.app) = new eqn::application ();
    (yyval.app)->n = strdup ("*");
    (yyval.app)->nargs = 2;
    (yyvsp[-2].eqn)->append ((yyvsp[0].eqn));
    (yyval.app)->args = (yyvsp[-2].eqn);
  }
#line 1911 "parse_netlist.cpp"
    break;

  case 68: /* Application: Expression '/' Expression  */
#line 487 "/home/angel/Programs/qucs_s/qucsator_rf/src/parse_netlist.ypp"
                              {
    (yyval.app) = new eqn::application ();
    (yyval.app)->n = strdup ("/");
    (yyval.app)->nargs = 2;
    (yyvsp[-2].eqn)->append ((yyvsp[0].eqn));
    (yyval.app)->args = (yyvsp[-2].eqn);
  }
#line 1923 "parse_netlist.cpp"
    break;

  case 69: /* Application: Expression '%' Expression  */
#line 494 "/home/angel/Programs/qucs_s/qucsator_rf/src/parse_netlist.ypp"
                              {
    (yyval.app) = new eqn::application ();
    (yyval.app)->n = strdup ("%");
    (yyval.app)->nargs = 2;
    (yyvsp[-2].eqn)->append ((yyvsp[0].eqn));
    (yyval.app)->args = (yyvsp[-2].eqn);
  }
#line 1935 "parse_netlist.cpp"
    break;

  case 70: /* Application: '+' Expression  */
#line 501 "/home/angel/Programs/qucs_s/qucsator_rf/src/parse_netlist.ypp"
                             {
    (yyval.app) = new eqn::application ();
    (yyval.app)->n = strdup ("+");
    (yyval.app)->nargs = 1;
    (yyval.app)->args = (yyvsp[0].eqn);
  }
#line 1946 "parse_netlist.cpp"
    break;

  case 71: /* Application: '-' Expression  */
#line 507 "/home/angel/Programs/qucs_s/qucsator_rf/src/parse_netlist.ypp"
                             {
    (yyval.app) = new eqn::application ();
    (yyval.app)->n = strdup ("-");
    (yyval.app)->nargs = 1;
    (yyval.app)->args = (yyvsp[0].eqn);
  }
#line 1957 "parse_netlist.cpp"
    break;

  case 72: /* Application: Expression '^' Expression  */
#line 513 "/home/angel/Programs/qucs_s/qucsator_rf/src/parse_netlist.ypp"
                              {
    (yyval.app) = new eqn::application ();
    (yyval.app)->n = strdup ("^");
    (yyval.app)->nargs = 2;
    (yyvsp[-2].eqn)->append ((yyvsp[0].eqn));
    (yyval.app)->args = (yyvsp[-2].eqn);
  }
#line 1969 "parse_netlist.cpp"
    break;

  case 73: /* Application: Expression '?' Expression ':' Expression  */
#line 520 "/home/angel/Programs/qucs_s/qucsator_rf/src/parse_netlist.ypp"
                                             {
    (yyval.app) = new eqn::application ();
    (yyval.app)->n = strdup ("?:");
    (yyval.app)->nargs = 3;
    (yyvsp[-4].eqn)->append ((yyvsp[-2].eqn));
    (yyvsp[-4].eqn)->append ((yyvsp[0].eqn));
    (yyval.app)->args = (yyvsp[-4].eqn);
  }
#line 1982 "parse_netlist.cpp"
    break;

  case 74: /* Application: Expression Less Expression  */
#line 528 "/home/angel/Programs/qucs_s/qucsator_rf/src/parse_netlist.ypp"
                               {
    (yyval.app) = new eqn::application ();
    (yyval.app)->n = strdup ("<");
    (yyval.app)->nargs = 2;
    (yyvsp[-2].eqn)->append ((yyvsp[0].eqn));
    (yyval.app)->args = (yyvsp[-2].eqn);
  }
#line 1994 "parse_netlist.cpp"
    break;

  case 75: /* Application: Expression Greater Expression  */
#line 535 "/home/angel/Programs/qucs_s/qucsator_rf/src/parse_netlist.ypp"
                                  {
    (yyval.app) = new eqn::application ();
    (yyval.app)->n = strdup (">");
    (yyval.app)->nargs = 2;
    (yyvsp[-2].eqn)->append ((yyvsp[0].eqn));
    (yyval.app)->args = (yyvsp[-2].eqn);
  }
#line 2006 "parse_netlist.cpp"
    break;

  case 76: /* Application: Expression GreaterOrEqual Expression  */
#line 542 "/home/angel/Programs/qucs_s/qucsator_rf/src/parse_netlist.ypp"
                                         {
    (yyval.app) = new eqn::application ();
    (yyval.app)->n = strdup (">=");
    (yyval.app)->nargs = 2;
    (yyvsp[-2].eqn)->append ((yyvsp[0].eqn));
    (yyval.app)->args = (yyvsp[-2].eqn);
  }
#line 2018 "parse_netlist.cpp"
    break;

  case 77: /* Application: Expression LessOrEqual Expression  */
#line 549 "/home/angel/Programs/qucs_s/qucsator_rf/src/parse_netlist.ypp"
                                      {
    (yyval.app) = new eqn::application ();
    (yyval.app)->n = strdup ("<=");
    (yyval.app)->nargs = 2;
    (yyvsp[-2].eqn)->append ((yyvsp[0].eqn));
    (yyval.app)->args = (yyvsp[-2].eqn);
  }
#line 2030 "parse_netlist.cpp"
    break;

  case 78: /* Application: Expression Equal Expression  */
#line 556 "/home/angel/Programs/qucs_s/qucsator_rf/src/parse_netlist.ypp"
                                {
    (yyval.app) = new eqn::application ();
    (yyval.app)->n = strdup ("==");
    (yyval.app)->nargs = 2;
    (yyvsp[-2].eqn)->append ((yyvsp[0].eqn));
    (yyval.app)->args = (yyvsp[-2].eqn);
  }
#line 2042 "parse_netlist.cpp"
    break;

  case 79: /* Application: Expression NotEqual Expression  */
#line 563 "/home/angel/Programs/qucs_s/qucsator_rf/src/parse_netlist.ypp"
                                   {
    (yyval.app) = new eqn::application ();
    (yyval.app)->n = strdup ("!=");
    (yyval.app)->nargs = 2;
    (yyvsp[-2].eqn)->append ((yyvsp[0].eqn));
    (yyval.app)->args = (yyvsp[-2].eqn);
  }
#line 2054 "parse_netlist.cpp"
    break;

  case 80: /* Application: Not Expression  */
#line 570 "/home/angel/Programs/qucs_s/qucsator_rf/src/parse_netlist.ypp"
                   {
    (yyval.app) = new eqn::application ();
    (yyval.app)->n = strdup ("!");
    (yyval.app)->nargs = 1;
    (yyval.app)->args = (yyvsp[0].eqn);
  }
#line 2065 "parse_netlist.cpp"
    break;

  case 81: /* Application: Expression And Expression  */
#line 576 "/home/angel/Programs/qucs_s/qucsator_rf/src/parse_netlist.ypp"
                              {
    (yyval.app) = new eqn::application ();
    (yyval.app)->n = strdup ("&&");
    (yyval.app)->nargs = 2;
    (yyvsp[-2].eqn)->append ((yyvsp[0].eqn));
    (yyval.app)->args = (yyvsp[-2].eqn);
  }
#line 2077 "parse_netlist.cpp"
    break;

  case 82: /* Application: Expression Or Expression  */
#line 583 "/home/angel/Programs/qucs_s/qucsator_rf/src/parse_netlist.ypp"
                             {
    (yyval.app) = new eqn::application ();
    (yyval.app)->n = strdup ("||");
    (yyval.app)->nargs = 2;
    (yyvsp[-2].eqn)->append ((yyvsp[0].eqn));
    (yyval.app)->args = (yyvsp[-2].eqn);
  }
#line 2089 "parse_netlist.cpp"
    break;

  case 83: /* ExpressionList: %empty  */
#line 592 "/home/angel/Programs/qucs_s/qucsator_rf/src/parse_netlist.ypp"
                              { (yyval.eqn) = NULL; }
#line 2095 "parse_netlist.cpp"
    break;

  case 84: /* ExpressionList: Expression  */
#line 593 "/home/angel/Programs/qucs_s/qucsator_rf/src/parse_netlist.ypp"
               {
    (yyval.eqn) = (yyvsp[0].eqn);
  }
#line 2103 "parse_netlist.cpp"
    break;

  case 85: /* ExpressionList: Range  */
#line 596 "/home/angel/Programs/qucs_s/qucsator_rf/src/parse_netlist.ypp"
          {
    (yyval.eqn) = (yyvsp[0].app);
  }
#line 2111 "parse_netlist.cpp"
    break;

  case 86: /* ExpressionList: Expression ',' ExpressionList  */
#line 599 "/home/angel/Programs/qucs_s/qucsator_rf/src/parse_netlist.ypp"
                                  {
    (yyvsp[-2].eqn)->setNext ((yyvsp[0].eqn));
    (yyval.eqn) = (yyvsp[-2].eqn);
  }
#line 2120 "parse_netlist.cpp"
    break;

  case 87: /* ExpressionList: Range ',' ExpressionList  */
#line 603 "/home/angel/Programs/qucs_s/qucsator_rf/src/parse_netlist.ypp"
                             {
    (yyvsp[-2].app)->setNext ((yyvsp[0].eqn));
    (yyval.eqn) = (yyvsp[-2].app);
  }
#line 2129 "parse_netlist.cpp"
    break;

  case 88: /* SubcircuitBody: DefBegin DefBody DefEnd  */
#line 610 "/home/angel/Programs/qucs_s/qucsator_rf/src/parse_netlist.ypp"
                          { /* a full subcircuit definition found */
    (yyvsp[-2].subcircuit)->sub = (yyvsp[-1].definition);
    (yyval.subcircuit) = (yyvsp[-2].subcircuit);
    (yyvsp[-1].definition) = NULL;
  }
#line 2139 "parse_netlist.cpp"
    break;

  case 89: /* DefBegin: DefSub InstanceIdentifier NodeList PairList Eol  */
#line 618 "/home/angel/Programs/qucs_s/qucsator_rf/src/parse_netlist.ypp"
                                                  {
    /* create subcircuit definition right here */
    (yyval.subcircuit) = (struct definition_t *) calloc (sizeof (struct definition_t), 1);
    (yyval.subcircuit)->type = strdup ("Def");
    (yyval.subcircuit)->instance = (yyvsp[-3].ident);
    (yyval.subcircuit)->nodes = (yyvsp[-2].node);
    (yyval.subcircuit)->pairs = (yyvsp[-1].pair);
    (yyval.subcircuit)->action = PROP_ACTION;
    (yyval.subcircuit)->line = netlist_lineno;
  }
#line 2154 "parse_netlist.cpp"
    break;

  case 90: /* DefBody: %empty  */
#line 630 "/home/angel/Programs/qucs_s/qucsator_rf/src/parse_netlist.ypp"
                       { (yyval.definition) = NULL; }
#line 2160 "parse_netlist.cpp"
    break;

  case 91: /* DefBody: DefBodyLine DefBody  */
#line 631 "/home/angel/Programs/qucs_s/qucsator_rf/src/parse_netlist.ypp"
                        { /* chain definitions here */
    if ((yyvsp[-1].definition)) {
      (yyvsp[-1].definition)->next = (yyvsp[0].definition);
      (yyval.definition) = (yyvsp[-1].definition);
    }
    else {
      (yyval.definition) = (yyvsp[0].definition);
    }
  }
#line 2174 "parse_netlist.cpp"
    break;

  case 92: /* DefEnd: EndSub Eol  */
#line 643 "/home/angel/Programs/qucs_s/qucsator_rf/src/parse_netlist.ypp"
             { /* nothing to do */ }
#line 2180 "parse_netlist.cpp"
    break;

  case 93: /* DefBodyLine: DefinitionLine  */
#line 647 "/home/angel/Programs/qucs_s/qucsator_rf/src/parse_netlist.ypp"
                 { /* chain definitions here */
    (yyvsp[0].definition)->next = (yyval.definition);
    (yyval.definition) = (yyvsp[0].definition);
  }
#line 2189 "parse_netlist.cpp"
    break;

  case 94: /* DefBodyLine: EquationLine  */
#line 651 "/home/angel/Programs/qucs_s/qucsator_rf/src/parse_netlist.ypp"
                 { /* chain definitions here */
    (yyvsp[0].definition)->next = (yyval.definition);
    (yyval.definition) = (yyvsp[0].definition);
  }
#line 2198 "parse_netlist.cpp"
    break;

  case 95: /* DefBodyLine: SubcircuitBody  */
#line 655 "/home/angel/Programs/qucs_s/qucsator_rf/src/parse_netlist.ypp"
                   { /* do nothing here, see subcircuit rule */ }
#line 2204 "parse_netlist.cpp"
    break;

  case 96: /* DefBodyLine: Eol  */
#line 656 "/home/angel/Programs/qucs_s/qucsator_rf/src/parse_netlist.ypp"
        {
    (yyval.definition) = NULL;
  }
#line 2212 "parse_netlist.cpp"
    break;


#line 2216 "parse_netlist.cpp"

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
  yytoken = yychar == NETLIST_EMPTY ? YYSYMBOL_YYEMPTY : YYTRANSLATE (yychar);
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

      if (yychar <= NETLIST_EOF)
        {
          /* Return failure if at end of input.  */
          if (yychar == NETLIST_EOF)
            YYABORT;
        }
      else
        {
          yydestruct ("Error: discarding",
                      yytoken, &yylval);
          yychar = NETLIST_EMPTY;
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
  if (yychar != NETLIST_EMPTY)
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

#line 662 "/home/angel/Programs/qucs_s/qucsator_rf/src/parse_netlist.ypp"


int netlist_error (const char * error) {
  logprint (LOG_ERROR, "line %d: %s\n", netlist_lineno, error);
  return 0;
}
