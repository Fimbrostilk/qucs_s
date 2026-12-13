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
#define YYSTYPE         MDL_STYPE
/* Substitute the variable and function names.  */
#define yyparse         mdl_parse
#define yylex           mdl_lex
#define yyerror         mdl_error
#define yydebug         mdl_debug
#define yynerrs         mdl_nerrs
#define yylval          mdl_lval
#define yychar          mdl_char

/* First part of user prologue.  */
#line 3 "/home/angel/Programs/qucs_s/qucsator_rf/src/parse_mdl.ypp"

/*
 * parse_mdl.y - parser for an IC-CAP MDL data file
 *
 * Copyright (C) 2006 Stefan Jahn <stefan@lkcc.org>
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
#include <ctype.h>

#define YYERROR_VERBOSE 42
#define YYDEBUG 1
#define YYMAXDEPTH 1000000

#define __NOEXTENSIONS__ 1

#include "object.h"
#include "complex.h"
#include "vector.h"
#include "check_mdl.h"

using namespace qucs;


#line 128 "parse_mdl.cpp"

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

#include "parse_mdl.hpp"
/* Symbol kind.  */
enum yysymbol_kind_t
{
  YYSYMBOL_YYEMPTY = -2,
  YYSYMBOL_YYEOF = 0,                      /* "end of file"  */
  YYSYMBOL_YYerror = 1,                    /* error  */
  YYSYMBOL_YYUNDEF = 2,                    /* "invalid token"  */
  YYSYMBOL_LINK = 3,                       /* LINK  */
  YYSYMBOL_Identifier = 4,                 /* Identifier  */
  YYSYMBOL_String = 5,                     /* String  */
  YYSYMBOL_InvalidCharacter = 6,           /* InvalidCharacter  */
  YYSYMBOL_Real = 7,                       /* Real  */
  YYSYMBOL_t_LINK = 8,                     /* t_LINK  */
  YYSYMBOL_t_VIEW = 9,                     /* t_VIEW  */
  YYSYMBOL_t_TABLE = 10,                   /* t_TABLE  */
  YYSYMBOL_t_PSTABLE = 11,                 /* t_PSTABLE  */
  YYSYMBOL_t_CNTABLE = 12,                 /* t_CNTABLE  */
  YYSYMBOL_t_OPTIMEDIT = 13,               /* t_OPTIMEDIT  */
  YYSYMBOL_t_BLKEDIT = 14,                 /* t_BLKEDIT  */
  YYSYMBOL_t_HYPTABLE = 15,                /* t_HYPTABLE  */
  YYSYMBOL_t_ELEMENT = 16,                 /* t_ELEMENT  */
  YYSYMBOL_t_DATA = 17,                    /* t_DATA  */
  YYSYMBOL_t_DATASET = 18,                 /* t_DATASET  */
  YYSYMBOL_t_DATASIZE = 19,                /* t_DATASIZE  */
  YYSYMBOL_t_POINT = 20,                   /* t_POINT  */
  YYSYMBOL_t_MEMBER = 21,                  /* t_MEMBER  */
  YYSYMBOL_t_LIST = 22,                    /* t_LIST  */
  YYSYMBOL_t_PLOTOPTIMIZEROPT = 23,        /* t_PLOTOPTIMIZEROPT  */
  YYSYMBOL_t_PLOTOPTIMIZERTRACESET = 24,   /* t_PLOTOPTIMIZERTRACESET  */
  YYSYMBOL_t_PLOTOPTIMIZERTRACEREGSET = 25, /* t_PLOTOPTIMIZERTRACEREGSET  */
  YYSYMBOL_t_PLOTOPTIMIZERTRACENATREGSET = 26, /* t_PLOTOPTIMIZERTRACENATREGSET  */
  YYSYMBOL_t_PLOTERROR = 27,               /* t_PLOTERROR  */
  YYSYMBOL_t_TYPE = 28,                    /* t_TYPE  */
  YYSYMBOL_t_CIRCUITDECK = 29,             /* t_CIRCUITDECK  */
  YYSYMBOL_t_PARAM = 30,                   /* t_PARAM  */
  YYSYMBOL_t_RANGE = 31,                   /* t_RANGE  */
  YYSYMBOL_t_CONNPAIR = 32,                /* t_CONNPAIR  */
  YYSYMBOL_t_CALDATA = 33,                 /* t_CALDATA  */
  YYSYMBOL_t_CALSET = 34,                  /* t_CALSET  */
  YYSYMBOL_t_TERM = 35,                    /* t_TERM  */
  YYSYMBOL_t_APPLIC = 36,                  /* t_APPLIC  */
  YYSYMBOL_t_SUBAPP = 37,                  /* t_SUBAPP  */
  YYSYMBOL_t_EDITSIZE = 38,                /* t_EDITSIZE  */
  YYSYMBOL_t_PLOTSIZE = 39,                /* t_PLOTSIZE  */
  YYSYMBOL_t_OPTRANGE = 40,                /* t_OPTRANGE  */
  YYSYMBOL_41_ = 41,                       /* '{'  */
  YYSYMBOL_42_ = 42,                       /* '}'  */
  YYSYMBOL_YYACCEPT = 43,                  /* $accept  */
  YYSYMBOL_Input = 44,                     /* Input  */
  YYSYMBOL_LinkList = 45,                  /* LinkList  */
  YYSYMBOL_TableContent = 46,              /* TableContent  */
  YYSYMBOL_TableContentList = 47,          /* TableContentList  */
  YYSYMBOL_HypTableContent = 48,           /* HypTableContent  */
  YYSYMBOL_HypTableContentList = 49,       /* HypTableContentList  */
  YYSYMBOL_ConnTableContent = 50,          /* ConnTableContent  */
  YYSYMBOL_ConnTableContentList = 51,      /* ConnTableContentList  */
  YYSYMBOL_OptEditContent = 52,            /* OptEditContent  */
  YYSYMBOL_OptEditContentList = 53,        /* OptEditContentList  */
  YYSYMBOL_LinkContent = 54,               /* LinkContent  */
  YYSYMBOL_LinkContentList = 55,           /* LinkContentList  */
  YYSYMBOL_DataContent = 56,               /* DataContent  */
  YYSYMBOL_DataContentList = 57,           /* DataContentList  */
  YYSYMBOL_PSContent = 58,                 /* PSContent  */
  YYSYMBOL_PSContentList = 59,             /* PSContentList  */
  YYSYMBOL_DSContent = 60,                 /* DSContent  */
  YYSYMBOL_Point = 61,                     /* Point  */
  YYSYMBOL_PointList = 62,                 /* PointList  */
  YYSYMBOL_ELEMENT_Line = 63,              /* ELEMENT_Line  */
  YYSYMBOL_VIEW_Line = 64,                 /* VIEW_Line  */
  YYSYMBOL_TABLE_Definition = 65,          /* TABLE_Definition  */
  YYSYMBOL_LINK_Definition = 66,           /* LINK_Definition  */
  YYSYMBOL_DATA_Definition = 67,           /* DATA_Definition  */
  YYSYMBOL_PSTABLE_Definition = 68,        /* PSTABLE_Definition  */
  YYSYMBOL_CIRCUITDECK_Definition = 69,    /* CIRCUITDECK_Definition  */
  YYSYMBOL_BLKEDIT_Definition = 70,        /* BLKEDIT_Definition  */
  YYSYMBOL_CNTABLE_Definition = 71,        /* CNTABLE_Definition  */
  YYSYMBOL_OPTIMEDIT_Definition = 72,      /* OPTIMEDIT_Definition  */
  YYSYMBOL_CALSET_Definition = 73,         /* CALSET_Definition  */
  YYSYMBOL_CalSetContent = 74,             /* CalSetContent  */
  YYSYMBOL_CALDATA_Definition = 75,        /* CALDATA_Definition  */
  YYSYMBOL_CalDataContentList = 76,        /* CalDataContentList  */
  YYSYMBOL_CalDataContent = 77,            /* CalDataContent  */
  YYSYMBOL_TERM_Line = 78,                 /* TERM_Line  */
  YYSYMBOL_APPLIC_Line = 79,               /* APPLIC_Line  */
  YYSYMBOL_SUBAPP_Line = 80,               /* SUBAPP_Line  */
  YYSYMBOL_HYPTABLE_Definition = 81,       /* HYPTABLE_Definition  */
  YYSYMBOL_DATASET_Definition = 82,        /* DATASET_Definition  */
  YYSYMBOL_DATASIZE_Line = 83,             /* DATASIZE_Line  */
  YYSYMBOL_TYPE_Line = 84,                 /* TYPE_Line  */
  YYSYMBOL_POINT_Line = 85,                /* POINT_Line  */
  YYSYMBOL_LIST_Line = 86,                 /* LIST_Line  */
  YYSYMBOL_PLOTOPTIMIZEROPT_Line = 87,     /* PLOTOPTIMIZEROPT_Line  */
  YYSYMBOL_PLOTOPTIMIZERTRACESET_Line = 88, /* PLOTOPTIMIZERTRACESET_Line  */
  YYSYMBOL_PLOTOPTIMIZERTRACEREGSET_Line = 89, /* PLOTOPTIMIZERTRACEREGSET_Line  */
  YYSYMBOL_PLOTOPTIMIZERTRACENATREGSET_Line = 90, /* PLOTOPTIMIZERTRACENATREGSET_Line  */
  YYSYMBOL_PLOTERROR_Line = 91,            /* PLOTERROR_Line  */
  YYSYMBOL_EDITSIZE_Line = 92,             /* EDITSIZE_Line  */
  YYSYMBOL_PLOTSIZE_Line = 93,             /* PLOTSIZE_Line  */
  YYSYMBOL_MEMBER_Line = 94,               /* MEMBER_Line  */
  YYSYMBOL_PARAM_Line = 95,                /* PARAM_Line  */
  YYSYMBOL_RANGE_Line = 96,                /* RANGE_Line  */
  YYSYMBOL_OPTRANGE_Line = 97,             /* OPTRANGE_Line  */
  YYSYMBOL_CONNPAIR_Line = 98              /* CONNPAIR_Line  */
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
         || (defined MDL_STYPE_IS_TRIVIAL && MDL_STYPE_IS_TRIVIAL)))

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
#define YYFINAL  6
/* YYLAST -- Last index in YYTABLE.  */
#define YYLAST   180

/* YYNTOKENS -- Number of terminals.  */
#define YYNTOKENS  43
/* YYNNTS -- Number of nonterminals.  */
#define YYNNTS  56
/* YYNRULES -- Number of rules.  */
#define YYNRULES  100
/* YYNSTATES -- Number of states.  */
#define YYNSTATES  218

/* YYMAXUTOK -- Last valid token kind.  */
#define YYMAXUTOK   295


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
       2,     2,     2,    41,     2,    42,     2,     2,     2,     2,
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
      35,    36,    37,    38,    39,    40
};

#if MDL_DEBUG
/* YYRLINE[YYN] -- Source line where rule number YYN was defined.  */
static const yytype_int16 yyrline[] =
{
       0,   125,   125,   130,   131,   138,   141,   144,   149,   150,
     161,   164,   169,   170,   181,   184,   185,   190,   191,   194,
     195,   200,   203,   206,   209,   212,   215,   220,   225,   232,
     233,   244,   247,   250,   253,   256,   259,   262,   265,   268,
     271,   274,   277,   280,   285,   290,   293,   298,   299,   310,
     311,   312,   315,   316,   321,   327,   338,   341,   342,   349,
     356,   362,   370,   377,   382,   387,   393,   402,   409,   415,
     419,   425,   431,   436,   442,   448,   452,   453,   458,   463,
     468,   474,   480,   488,   494,   504,   510,   521,   528,   534,
     539,   546,   556,   566,   572,   577,   582,   589,   596,   604,
     612
};
#endif

/** Accessing symbol of state STATE.  */
#define YY_ACCESSING_SYMBOL(State) YY_CAST (yysymbol_kind_t, yystos[State])

#if MDL_DEBUG || 0
/* The user-facing name of the symbol whose (internal) number is
   YYSYMBOL.  No bounds checking.  */
static const char *yysymbol_name (yysymbol_kind_t yysymbol) YY_ATTRIBUTE_UNUSED;

/* YYTNAME[SYMBOL-NUM] -- String name of the symbol SYMBOL-NUM.
   First, the terminals, then, starting at YYNTOKENS, nonterminals.  */
static const char *const yytname[] =
{
  "\"end of file\"", "error", "\"invalid token\"", "LINK", "Identifier",
  "String", "InvalidCharacter", "Real", "t_LINK", "t_VIEW", "t_TABLE",
  "t_PSTABLE", "t_CNTABLE", "t_OPTIMEDIT", "t_BLKEDIT", "t_HYPTABLE",
  "t_ELEMENT", "t_DATA", "t_DATASET", "t_DATASIZE", "t_POINT", "t_MEMBER",
  "t_LIST", "t_PLOTOPTIMIZEROPT", "t_PLOTOPTIMIZERTRACESET",
  "t_PLOTOPTIMIZERTRACEREGSET", "t_PLOTOPTIMIZERTRACENATREGSET",
  "t_PLOTERROR", "t_TYPE", "t_CIRCUITDECK", "t_PARAM", "t_RANGE",
  "t_CONNPAIR", "t_CALDATA", "t_CALSET", "t_TERM", "t_APPLIC", "t_SUBAPP",
  "t_EDITSIZE", "t_PLOTSIZE", "t_OPTRANGE", "'{'", "'}'", "$accept",
  "Input", "LinkList", "TableContent", "TableContentList",
  "HypTableContent", "HypTableContentList", "ConnTableContent",
  "ConnTableContentList", "OptEditContent", "OptEditContentList",
  "LinkContent", "LinkContentList", "DataContent", "DataContentList",
  "PSContent", "PSContentList", "DSContent", "Point", "PointList",
  "ELEMENT_Line", "VIEW_Line", "TABLE_Definition", "LINK_Definition",
  "DATA_Definition", "PSTABLE_Definition", "CIRCUITDECK_Definition",
  "BLKEDIT_Definition", "CNTABLE_Definition", "OPTIMEDIT_Definition",
  "CALSET_Definition", "CalSetContent", "CALDATA_Definition",
  "CalDataContentList", "CalDataContent", "TERM_Line", "APPLIC_Line",
  "SUBAPP_Line", "HYPTABLE_Definition", "DATASET_Definition",
  "DATASIZE_Line", "TYPE_Line", "POINT_Line", "LIST_Line",
  "PLOTOPTIMIZEROPT_Line", "PLOTOPTIMIZERTRACESET_Line",
  "PLOTOPTIMIZERTRACEREGSET_Line", "PLOTOPTIMIZERTRACENATREGSET_Line",
  "PLOTERROR_Line", "EDITSIZE_Line", "PLOTSIZE_Line", "MEMBER_Line",
  "PARAM_Line", "RANGE_Line", "OPTRANGE_Line", "CONNPAIR_Line", YY_NULLPTR
};

static const char *
yysymbol_name (yysymbol_kind_t yysymbol)
{
  return yytname[yysymbol];
}
#endif

#define YYPACT_NINF (-174)

#define yypact_value_is_default(Yyn) \
  ((Yyn) == YYPACT_NINF)

#define YYTABLE_NINF (-1)

#define yytable_value_is_error(Yyn) \
  0

/* YYPACT[STATE-NUM] -- Index in YYTABLE of the portion describing
   STATE-NUM.  */
static const yytype_int16 yypact[] =
{
      11,     7,    20,  -174,    11,    19,  -174,  -174,   -18,     9,
      25,    -2,    -5,    34,    36,    42,    50,     9,    14,  -174,
    -174,  -174,  -174,  -174,  -174,  -174,  -174,    51,    -3,    17,
      39,    55,    56,    60,    62,  -174,  -174,    65,    30,    18,
    -174,    67,    69,    35,    70,    76,    41,    79,    80,    81,
      82,    84,    43,    85,    86,    87,    39,    47,  -174,  -174,
    -174,  -174,  -174,  -174,  -174,  -174,  -174,  -174,  -174,  -174,
    -174,  -174,  -174,  -174,  -174,  -174,    88,  -174,  -174,    18,
      28,    18,    49,  -174,  -174,  -174,    57,    58,     1,    59,
      63,    73,    89,    92,    94,    98,    99,    66,    68,   103,
     104,  -174,  -174,   105,    71,   109,   110,  -174,  -174,   -24,
      90,     1,    74,  -174,  -174,    75,    16,   114,    77,    93,
    -174,   115,   118,   119,  -174,  -174,   121,  -174,  -174,  -174,
    -174,  -174,   122,   124,   125,   126,   -24,    91,  -174,  -174,
    -174,   127,    90,    95,  -174,  -174,  -174,  -174,    16,    96,
    -174,  -174,   128,  -174,   130,   106,  -174,   131,   135,   134,
     100,   138,   139,   140,   141,  -174,  -174,   142,  -174,  -174,
    -174,  -174,   143,  -174,   144,   106,    93,  -174,   147,   148,
     145,  -174,  -174,  -174,   149,   150,  -174,   151,   152,  -174,
     106,   155,   156,   157,  -174,  -174,  -174,   158,  -174,  -174,
    -174,   153,   159,   160,   161,   123,  -174,   107,  -174,   136,
     162,   120,   136,   106,  -174,  -174,  -174,  -174
};

/* YYDEFACT[STATE-NUM] -- Default reduction number in state STATE-NUM.
   Performed when YYTABLE does not specify something else to do.  Zero
   means the default is an error.  */
static const yytype_int8 yydefact[] =
{
       3,     0,     0,     2,     3,     0,     1,     4,     0,    29,
       0,     0,     0,     0,     0,     0,     0,    29,     0,    21,
      26,    27,    28,    22,    23,    24,    25,     0,     0,     0,
      47,     0,     0,     0,     0,    30,    66,     0,     0,     8,
      65,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,    47,     0,    38,    39,
      46,    45,    40,    41,    42,    43,    44,    31,    32,    33,
      34,    35,    36,    37,    96,    87,     0,    81,    62,     8,
       0,     8,     0,     6,     5,     7,     0,     0,    19,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,    48,    67,     0,     0,     0,     0,     9,    63,    52,
      15,    19,     0,    17,    18,     0,    12,     0,     0,     0,
      88,    90,     0,     0,    93,    69,     0,    94,    95,    80,
      64,    61,     0,     0,     0,     0,    52,     0,    49,    50,
      51,     0,    15,     0,    14,    20,    72,    70,    12,     0,
      11,    10,     0,    83,     0,    57,    89,     0,     0,     0,
       0,    60,     0,     0,     0,    53,    68,     0,    16,    71,
      13,    82,     0,    85,     0,    57,    54,    56,     0,     0,
       0,    73,    59,    97,     0,     0,   100,     0,     0,    58,
      57,     0,     0,     0,    98,    99,    84,     0,    55,    91,
      92,     0,     0,     0,     0,     0,    86,     0,    74,    76,
       0,     0,    76,    57,    79,    75,    77,    78
};

/* YYPGOTO[NTERM-NUM].  */
static const yytype_int16 yypgoto[] =
{
    -174,  -174,   166,  -174,   -38,  -174,   -17,  -174,    21,  -174,
      61,  -174,   163,  -174,   117,  -174,    38,  -174,  -174,  -173,
    -111,    -9,    -8,     4,  -174,  -174,  -174,  -174,  -174,  -174,
    -174,  -174,  -174,   -37,  -174,  -174,  -174,  -174,  -174,  -174,
    -174,     0,  -174,  -174,  -174,  -174,  -174,  -174,  -174,  -174,
    -174,  -174,  -174,  -174,  -174,  -174
};

/* YYDEFGOTO[NTERM-NUM].  */
static const yytype_uint8 yydefgoto[] =
{
       0,     2,     3,    81,    82,   148,   149,   142,   143,   111,
     112,    17,    18,    56,    57,   136,   137,   118,   175,   176,
      83,    84,    85,     4,    22,    59,    60,    61,    62,    63,
      64,   160,   208,   211,   212,   213,    23,    24,    65,    66,
     119,   155,   177,    25,    67,    68,    69,    70,    71,    72,
      73,    26,   138,   139,   140,   144
};

/* YYTABLE[YYPACT[STATE-NUM]] -- What to do in state STATE-NUM.  If
   positive, shift that token.  If negative, reduce the rule whose
   number is the opposite.  If YYTABLE_NINF, syntax error.  */
static const yytype_uint8 yytable[] =
{
      19,    20,   189,    28,    38,   150,   133,   134,    19,    20,
      10,    11,     1,    21,     1,     5,   135,   198,    10,    11,
       6,    21,    58,     9,     8,    10,    12,    10,    11,    27,
      13,    14,    80,   105,    80,   106,    30,   150,    39,    29,
     217,   104,    31,   107,    32,    15,    16,    33,    58,    11,
      41,    42,    43,    44,    45,    34,    36,    46,    37,    40,
      74,    75,    47,    48,    49,    50,    51,    76,    52,    77,
      78,    79,    86,    53,    87,    89,    88,    54,    55,   113,
     114,    90,    91,    92,    97,    93,    94,    95,    96,   102,
      98,   108,   117,    99,   100,   103,   120,   121,   109,   110,
     115,   122,   113,   114,   116,   123,   124,   151,   125,   126,
     127,   128,   129,   130,   131,   132,   146,   147,   152,   153,
     156,   154,   141,   157,   158,   159,   174,   161,   162,   163,
     164,   170,   167,   166,   173,   172,   178,   169,   171,   151,
     179,   180,   181,   182,   183,   184,   185,   186,   209,   193,
     187,   188,   191,   192,   194,   195,   207,   203,   196,   197,
     199,   200,   215,   168,   201,   202,   204,   205,   206,   214,
       7,   210,   145,   101,   165,   216,   190,     0,     0,     0,
      35
};

static const yytype_int16 yycheck[] =
{
       9,     9,   175,     5,     7,   116,    30,    31,    17,    17,
       9,    10,     3,     9,     3,     8,    40,   190,     9,    10,
       0,    17,    30,    41,     5,     9,    17,     9,    10,     4,
      21,    22,    16,     5,    16,     7,    41,   148,    41,    41,
     213,    79,     8,    81,     8,    36,    37,     5,    56,    10,
      11,    12,    13,    14,    15,     5,    42,    18,     7,    42,
       5,     5,    23,    24,    25,    26,    27,     7,    29,     7,
       5,    41,     5,    34,     5,     5,    41,    38,    39,    88,
      88,     5,    41,     4,    41,     5,     5,     5,     4,    42,
       5,    42,    19,     7,     7,     7,     7,     5,    41,    41,
      41,     7,   111,   111,    41,     7,     7,   116,    42,    41,
       7,     7,     7,    42,     5,     5,    42,    42,     4,    42,
       5,    28,    32,     5,     5,     4,    20,     5,     4,     4,
       4,   148,     5,    42,     4,     7,     5,    42,    42,   148,
       5,     7,    42,     5,     5,     5,     5,     5,    41,     4,
       7,     7,     5,     5,     5,     5,    33,     4,     7,     7,
       5,     5,    42,   142,     7,     7,     7,     7,     7,     7,
       4,    35,   111,    56,   136,   212,   176,    -1,    -1,    -1,
      17
};

/* YYSTOS[STATE-NUM] -- The symbol kind of the accessing symbol of
   state STATE-NUM.  */
static const yytype_int8 yystos[] =
{
       0,     3,    44,    45,    66,     8,     0,    45,     5,    41,
       9,    10,    17,    21,    22,    36,    37,    54,    55,    64,
      65,    66,    67,    79,    80,    86,    94,     4,     5,    41,
      41,     8,     8,     5,     5,    55,    42,     7,     7,    41,
      42,    11,    12,    13,    14,    15,    18,    23,    24,    25,
      26,    27,    29,    34,    38,    39,    56,    57,    65,    68,
      69,    70,    71,    72,    73,    81,    82,    87,    88,    89,
      90,    91,    92,    93,     5,     5,     7,     7,     5,    41,
      16,    46,    47,    63,    64,    65,     5,     5,    41,     5,
       5,    41,     4,     5,     5,     5,     4,    41,     5,     7,
       7,    57,    42,     7,    47,     5,     7,    47,    42,    41,
      41,    52,    53,    64,    65,    41,    41,    19,    60,    83,
       7,     5,     7,     7,     7,    42,    41,     7,     7,     7,
      42,     5,     5,    30,    31,    40,    58,    59,    95,    96,
      97,    32,    50,    51,    98,    53,    42,    42,    48,    49,
      63,    64,     4,    42,    28,    84,     5,     5,     5,     4,
      74,     5,     4,     4,     4,    59,    42,     5,    51,    42,
      49,    42,     7,     4,    20,    61,    62,    85,     5,     5,
       7,    42,     5,     5,     5,     5,     5,     7,     7,    62,
      84,     5,     5,     4,     5,     5,     7,     7,    62,     5,
       5,     7,     7,     4,     7,     7,     7,    33,    75,    41,
      35,    76,    77,    78,     7,    42,    76,    62
};

/* YYR1[RULE-NUM] -- Symbol kind of the left-hand side of rule RULE-NUM.  */
static const yytype_int8 yyr1[] =
{
       0,    43,    44,    45,    45,    46,    46,    46,    47,    47,
      48,    48,    49,    49,    50,    51,    51,    52,    52,    53,
      53,    54,    54,    54,    54,    54,    54,    54,    54,    55,
      55,    56,    56,    56,    56,    56,    56,    56,    56,    56,
      56,    56,    56,    56,    56,    56,    56,    57,    57,    58,
      58,    58,    59,    59,    60,    60,    61,    62,    62,    63,
      63,    63,    64,    65,    65,    65,    66,    67,    68,    69,
      70,    71,    72,    73,    74,    75,    76,    76,    77,    78,
      79,    80,    81,    82,    83,    84,    85,    86,    87,    88,
      88,    89,    90,    91,    92,    93,    94,    95,    96,    97,
      98
};

/* YYR2[RULE-NUM] -- Number of symbols on the right-hand side of rule RULE-NUM.  */
static const yytype_int8 yyr2[] =
{
       0,     2,     1,     0,     2,     1,     1,     1,     0,     2,
       1,     1,     0,     2,     1,     0,     2,     1,     1,     0,
       2,     1,     1,     1,     1,     1,     1,     1,     1,     0,
       2,     1,     1,     1,     1,     1,     1,     1,     1,     1,
       1,     1,     1,     1,     1,     1,     1,     0,     2,     1,
       1,     1,     0,     2,     3,     5,     1,     0,     2,     5,
       4,     3,     4,     5,     6,     3,     6,     4,     5,     3,
       4,     5,     4,     5,     7,     4,     0,     2,     2,     2,
       5,     3,     5,     4,     5,     2,     6,     3,     3,     4,
       3,     7,     7,     3,     3,     3,     3,     3,     4,     4,
       3
};


enum { YYENOMEM = -2 };

#define yyerrok         (yyerrstatus = 0)
#define yyclearin       (yychar = MDL_EMPTY)

#define YYACCEPT        goto yyacceptlab
#define YYABORT         goto yyabortlab
#define YYERROR         goto yyerrorlab
#define YYNOMEM         goto yyexhaustedlab


#define YYRECOVERING()  (!!yyerrstatus)

#define YYBACKUP(Token, Value)                                    \
  do                                                              \
    if (yychar == MDL_EMPTY)                                        \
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
   Use MDL_error or MDL_UNDEF. */
#define YYERRCODE MDL_UNDEF


/* Enable debugging if requested.  */
#if MDL_DEBUG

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
#else /* !MDL_DEBUG */
# define YYDPRINTF(Args) ((void) 0)
# define YY_SYMBOL_PRINT(Title, Kind, Value, Location)
# define YY_STACK_PRINT(Bottom, Top)
# define YY_REDUCE_PRINT(Rule)
#endif /* !MDL_DEBUG */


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

  yychar = MDL_EMPTY; /* Cause a token to be read.  */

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
  if (yychar == MDL_EMPTY)
    {
      YYDPRINTF ((stderr, "Reading a token\n"));
      yychar = yylex ();
    }

  if (yychar <= MDL_EOF)
    {
      yychar = MDL_EOF;
      yytoken = YYSYMBOL_YYEOF;
      YYDPRINTF ((stderr, "Now at end of input.\n"));
    }
  else if (yychar == MDL_error)
    {
      /* The scanner already issued an error message, process directly
         to error recovery.  But do not keep the error token as
         lookahead, it is too special and may lead us to an endless
         loop in error recovery. */
      yychar = MDL_UNDEF;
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
  yychar = MDL_EMPTY;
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
  case 2: /* Input: LinkList  */
#line 125 "/home/angel/Programs/qucs_s/qucsator_rf/src/parse_mdl.ypp"
           {
    mdl_root = (yyvsp[0].link);
  }
#line 1367 "parse_mdl.cpp"
    break;

  case 3: /* LinkList: %empty  */
#line 130 "/home/angel/Programs/qucs_s/qucsator_rf/src/parse_mdl.ypp"
                        { (yyval.link) = NULL; }
#line 1373 "parse_mdl.cpp"
    break;

  case 4: /* LinkList: LINK_Definition LinkList  */
#line 131 "/home/angel/Programs/qucs_s/qucsator_rf/src/parse_mdl.ypp"
                             {
    (yyvsp[-1].link)->next = (yyvsp[0].link);
    (yyval.link) = (yyvsp[-1].link);
  }
#line 1382 "parse_mdl.cpp"
    break;

  case 5: /* TableContent: VIEW_Line  */
#line 138 "/home/angel/Programs/qucs_s/qucsator_rf/src/parse_mdl.ypp"
            {
    (yyval.element) = NULL;
  }
#line 1390 "parse_mdl.cpp"
    break;

  case 6: /* TableContent: ELEMENT_Line  */
#line 141 "/home/angel/Programs/qucs_s/qucsator_rf/src/parse_mdl.ypp"
                 {
    (yyval.element) = (yyvsp[0].element);
  }
#line 1398 "parse_mdl.cpp"
    break;

  case 7: /* TableContent: TABLE_Definition  */
#line 144 "/home/angel/Programs/qucs_s/qucsator_rf/src/parse_mdl.ypp"
                     {
    (yyval.element) = NULL;
  }
#line 1406 "parse_mdl.cpp"
    break;

  case 8: /* TableContentList: %empty  */
#line 149 "/home/angel/Programs/qucs_s/qucsator_rf/src/parse_mdl.ypp"
                                { (yyval.element) = NULL; }
#line 1412 "parse_mdl.cpp"
    break;

  case 9: /* TableContentList: TableContent TableContentList  */
#line 150 "/home/angel/Programs/qucs_s/qucsator_rf/src/parse_mdl.ypp"
                                  {
    if ((yyvsp[-1].element)) {
      (yyvsp[-1].element)->next = (yyvsp[0].element);
      (yyval.element) = (yyvsp[-1].element);
    } else {
      (yyval.element) = (yyvsp[0].element);
    }
  }
#line 1425 "parse_mdl.cpp"
    break;

  case 10: /* HypTableContent: VIEW_Line  */
#line 161 "/home/angel/Programs/qucs_s/qucsator_rf/src/parse_mdl.ypp"
            {
    (yyval.element) = NULL;
  }
#line 1433 "parse_mdl.cpp"
    break;

  case 11: /* HypTableContent: ELEMENT_Line  */
#line 164 "/home/angel/Programs/qucs_s/qucsator_rf/src/parse_mdl.ypp"
                 {
    (yyval.element) = (yyvsp[0].element);
  }
#line 1441 "parse_mdl.cpp"
    break;

  case 12: /* HypTableContentList: %empty  */
#line 169 "/home/angel/Programs/qucs_s/qucsator_rf/src/parse_mdl.ypp"
                                   { (yyval.element) = NULL; }
#line 1447 "parse_mdl.cpp"
    break;

  case 13: /* HypTableContentList: HypTableContent HypTableContentList  */
#line 170 "/home/angel/Programs/qucs_s/qucsator_rf/src/parse_mdl.ypp"
                                        {
    if ((yyvsp[-1].element)) {
      (yyvsp[-1].element)->next = (yyvsp[0].element);
      (yyval.element) = (yyvsp[-1].element);
    } else {
      (yyval.element) = (yyvsp[0].element);
    }
  }
#line 1460 "parse_mdl.cpp"
    break;

  case 15: /* ConnTableContentList: %empty  */
#line 184 "/home/angel/Programs/qucs_s/qucsator_rf/src/parse_mdl.ypp"
                                    { }
#line 1466 "parse_mdl.cpp"
    break;

  case 16: /* ConnTableContentList: ConnTableContent ConnTableContentList  */
#line 185 "/home/angel/Programs/qucs_s/qucsator_rf/src/parse_mdl.ypp"
                                          {
  }
#line 1473 "parse_mdl.cpp"
    break;

  case 19: /* OptEditContentList: %empty  */
#line 194 "/home/angel/Programs/qucs_s/qucsator_rf/src/parse_mdl.ypp"
                                  { }
#line 1479 "parse_mdl.cpp"
    break;

  case 20: /* OptEditContentList: OptEditContent OptEditContentList  */
#line 195 "/home/angel/Programs/qucs_s/qucsator_rf/src/parse_mdl.ypp"
                                      {
  }
#line 1486 "parse_mdl.cpp"
    break;

  case 21: /* LinkContent: VIEW_Line  */
#line 200 "/home/angel/Programs/qucs_s/qucsator_rf/src/parse_mdl.ypp"
            {
    (yyval.lcontent) = NULL;
  }
#line 1494 "parse_mdl.cpp"
    break;

  case 22: /* LinkContent: APPLIC_Line  */
#line 203 "/home/angel/Programs/qucs_s/qucsator_rf/src/parse_mdl.ypp"
                {
    (yyval.lcontent) = NULL;
  }
#line 1502 "parse_mdl.cpp"
    break;

  case 23: /* LinkContent: SUBAPP_Line  */
#line 206 "/home/angel/Programs/qucs_s/qucsator_rf/src/parse_mdl.ypp"
                {
    (yyval.lcontent) = NULL;
  }
#line 1510 "parse_mdl.cpp"
    break;

  case 24: /* LinkContent: LIST_Line  */
#line 209 "/home/angel/Programs/qucs_s/qucsator_rf/src/parse_mdl.ypp"
              {
    (yyval.lcontent) = NULL;
  }
#line 1518 "parse_mdl.cpp"
    break;

  case 25: /* LinkContent: MEMBER_Line  */
#line 212 "/home/angel/Programs/qucs_s/qucsator_rf/src/parse_mdl.ypp"
                {
    (yyval.lcontent) = NULL;
  }
#line 1526 "parse_mdl.cpp"
    break;

  case 26: /* LinkContent: TABLE_Definition  */
#line 215 "/home/angel/Programs/qucs_s/qucsator_rf/src/parse_mdl.ypp"
                     {
    (yyval.lcontent) = (struct mdl_lcontent_t *) calloc (sizeof (struct mdl_lcontent_t), 1);
    (yyval.lcontent)->type = t_TABLE;
    (yyval.lcontent)->table = (yyvsp[0].table);
  }
#line 1536 "parse_mdl.cpp"
    break;

  case 27: /* LinkContent: LINK_Definition  */
#line 220 "/home/angel/Programs/qucs_s/qucsator_rf/src/parse_mdl.ypp"
                    {
    (yyval.lcontent) = (struct mdl_lcontent_t *) calloc (sizeof (struct mdl_lcontent_t), 1);
    (yyval.lcontent)->type = t_LINK;
    (yyval.lcontent)->link = (yyvsp[0].link);
  }
#line 1546 "parse_mdl.cpp"
    break;

  case 28: /* LinkContent: DATA_Definition  */
#line 225 "/home/angel/Programs/qucs_s/qucsator_rf/src/parse_mdl.ypp"
                    {
    (yyval.lcontent) = (struct mdl_lcontent_t *) calloc (sizeof (struct mdl_lcontent_t), 1);
    (yyval.lcontent)->type = t_DATA;
    (yyval.lcontent)->data = (yyvsp[0].data);
  }
#line 1556 "parse_mdl.cpp"
    break;

  case 29: /* LinkContentList: %empty  */
#line 232 "/home/angel/Programs/qucs_s/qucsator_rf/src/parse_mdl.ypp"
                               { (yyval.lcontent) = NULL; }
#line 1562 "parse_mdl.cpp"
    break;

  case 30: /* LinkContentList: LinkContent LinkContentList  */
#line 233 "/home/angel/Programs/qucs_s/qucsator_rf/src/parse_mdl.ypp"
                                {
    if ((yyvsp[-1].lcontent)) {
      (yyvsp[-1].lcontent)->next = (yyvsp[0].lcontent);
      (yyval.lcontent) = (yyvsp[-1].lcontent);
    } else {
      (yyval.lcontent) = (yyvsp[0].lcontent);
    }
  }
#line 1575 "parse_mdl.cpp"
    break;

  case 31: /* DataContent: PLOTOPTIMIZEROPT_Line  */
#line 244 "/home/angel/Programs/qucs_s/qucsator_rf/src/parse_mdl.ypp"
                        {
    (yyval.dcontent) = NULL;
  }
#line 1583 "parse_mdl.cpp"
    break;

  case 32: /* DataContent: PLOTOPTIMIZERTRACESET_Line  */
#line 247 "/home/angel/Programs/qucs_s/qucsator_rf/src/parse_mdl.ypp"
                               {
    (yyval.dcontent) = NULL;
  }
#line 1591 "parse_mdl.cpp"
    break;

  case 33: /* DataContent: PLOTOPTIMIZERTRACEREGSET_Line  */
#line 250 "/home/angel/Programs/qucs_s/qucsator_rf/src/parse_mdl.ypp"
                                  {
    (yyval.dcontent) = NULL;
  }
#line 1599 "parse_mdl.cpp"
    break;

  case 34: /* DataContent: PLOTOPTIMIZERTRACENATREGSET_Line  */
#line 253 "/home/angel/Programs/qucs_s/qucsator_rf/src/parse_mdl.ypp"
                                     {
    (yyval.dcontent) = NULL;
  }
#line 1607 "parse_mdl.cpp"
    break;

  case 35: /* DataContent: PLOTERROR_Line  */
#line 256 "/home/angel/Programs/qucs_s/qucsator_rf/src/parse_mdl.ypp"
                   {
    (yyval.dcontent) = NULL;
  }
#line 1615 "parse_mdl.cpp"
    break;

  case 36: /* DataContent: EDITSIZE_Line  */
#line 259 "/home/angel/Programs/qucs_s/qucsator_rf/src/parse_mdl.ypp"
                  {
    (yyval.dcontent) = NULL;
  }
#line 1623 "parse_mdl.cpp"
    break;

  case 37: /* DataContent: PLOTSIZE_Line  */
#line 262 "/home/angel/Programs/qucs_s/qucsator_rf/src/parse_mdl.ypp"
                  {
    (yyval.dcontent) = NULL;
  }
#line 1631 "parse_mdl.cpp"
    break;

  case 38: /* DataContent: TABLE_Definition  */
#line 265 "/home/angel/Programs/qucs_s/qucsator_rf/src/parse_mdl.ypp"
                     {
    (yyval.dcontent) = NULL;
  }
#line 1639 "parse_mdl.cpp"
    break;

  case 39: /* DataContent: PSTABLE_Definition  */
#line 268 "/home/angel/Programs/qucs_s/qucsator_rf/src/parse_mdl.ypp"
                       {
    (yyval.dcontent) = NULL;
  }
#line 1647 "parse_mdl.cpp"
    break;

  case 40: /* DataContent: CNTABLE_Definition  */
#line 271 "/home/angel/Programs/qucs_s/qucsator_rf/src/parse_mdl.ypp"
                       {
    (yyval.dcontent) = NULL;
  }
#line 1655 "parse_mdl.cpp"
    break;

  case 41: /* DataContent: OPTIMEDIT_Definition  */
#line 274 "/home/angel/Programs/qucs_s/qucsator_rf/src/parse_mdl.ypp"
                         {
    (yyval.dcontent) = NULL;
  }
#line 1663 "parse_mdl.cpp"
    break;

  case 42: /* DataContent: CALSET_Definition  */
#line 277 "/home/angel/Programs/qucs_s/qucsator_rf/src/parse_mdl.ypp"
                      {
    (yyval.dcontent) = NULL;
  }
#line 1671 "parse_mdl.cpp"
    break;

  case 43: /* DataContent: HYPTABLE_Definition  */
#line 280 "/home/angel/Programs/qucs_s/qucsator_rf/src/parse_mdl.ypp"
                        {
    (yyval.dcontent) = (struct mdl_dcontent_t *) calloc (sizeof (struct mdl_dcontent_t), 1);
    (yyval.dcontent)->type = t_HYPTABLE;
    (yyval.dcontent)->hyptable = (yyvsp[0].hyptable);
  }
#line 1681 "parse_mdl.cpp"
    break;

  case 44: /* DataContent: DATASET_Definition  */
#line 285 "/home/angel/Programs/qucs_s/qucsator_rf/src/parse_mdl.ypp"
                       {
    (yyval.dcontent) = (struct mdl_dcontent_t *) calloc (sizeof (struct mdl_dcontent_t), 1);
    (yyval.dcontent)->type = t_DATASET;
    (yyval.dcontent)->data = (yyvsp[0].dset);
  }
#line 1691 "parse_mdl.cpp"
    break;

  case 45: /* DataContent: BLKEDIT_Definition  */
#line 290 "/home/angel/Programs/qucs_s/qucsator_rf/src/parse_mdl.ypp"
                       {
    (yyval.dcontent) = NULL;
  }
#line 1699 "parse_mdl.cpp"
    break;

  case 46: /* DataContent: CIRCUITDECK_Definition  */
#line 293 "/home/angel/Programs/qucs_s/qucsator_rf/src/parse_mdl.ypp"
                           {
    (yyval.dcontent) = NULL;
  }
#line 1707 "parse_mdl.cpp"
    break;

  case 47: /* DataContentList: %empty  */
#line 298 "/home/angel/Programs/qucs_s/qucsator_rf/src/parse_mdl.ypp"
                               { (yyval.dcontent) = NULL; }
#line 1713 "parse_mdl.cpp"
    break;

  case 48: /* DataContentList: DataContent DataContentList  */
#line 299 "/home/angel/Programs/qucs_s/qucsator_rf/src/parse_mdl.ypp"
                                {
    if ((yyvsp[-1].dcontent)) {
      (yyvsp[-1].dcontent)->next = (yyvsp[0].dcontent);
      (yyval.dcontent) = (yyvsp[-1].dcontent);
    } else {
      (yyval.dcontent) = (yyvsp[0].dcontent);
    }
  }
#line 1726 "parse_mdl.cpp"
    break;

  case 52: /* PSContentList: %empty  */
#line 315 "/home/angel/Programs/qucs_s/qucsator_rf/src/parse_mdl.ypp"
                             { }
#line 1732 "parse_mdl.cpp"
    break;

  case 53: /* PSContentList: PSContent PSContentList  */
#line 316 "/home/angel/Programs/qucs_s/qucsator_rf/src/parse_mdl.ypp"
                            {
  }
#line 1739 "parse_mdl.cpp"
    break;

  case 54: /* DSContent: DATASIZE_Line TYPE_Line PointList  */
#line 321 "/home/angel/Programs/qucs_s/qucsator_rf/src/parse_mdl.ypp"
                                    {
    (yyval.dset) = (struct mdl_dataset_t *) calloc (sizeof (struct mdl_dataset_t), 1);
    (yyval.dset)->dsize = (yyvsp[-2].dsize);
    (yyval.dset)->type1 = (yyvsp[-1].ident);
    (yyval.dset)->data1 = (yyvsp[0].point);
  }
#line 1750 "parse_mdl.cpp"
    break;

  case 55: /* DSContent: DATASIZE_Line TYPE_Line PointList TYPE_Line PointList  */
#line 327 "/home/angel/Programs/qucs_s/qucsator_rf/src/parse_mdl.ypp"
                                                          {
    (yyval.dset) = (struct mdl_dataset_t *) calloc (sizeof (struct mdl_dataset_t), 1);
    (yyval.dset)->dsize = (yyvsp[-4].dsize);
    (yyval.dset)->type1 = (yyvsp[-3].ident);
    (yyval.dset)->data1 = (yyvsp[-2].point);
    (yyval.dset)->type2 = (yyvsp[-1].ident);
    (yyval.dset)->data2 = (yyvsp[0].point);
  }
#line 1763 "parse_mdl.cpp"
    break;

  case 57: /* PointList: %empty  */
#line 341 "/home/angel/Programs/qucs_s/qucsator_rf/src/parse_mdl.ypp"
                         { (yyval.point) = NULL; }
#line 1769 "parse_mdl.cpp"
    break;

  case 58: /* PointList: Point PointList  */
#line 342 "/home/angel/Programs/qucs_s/qucsator_rf/src/parse_mdl.ypp"
                    {
    (yyvsp[-1].point)->next = (yyvsp[0].point);
    (yyval.point) = (yyvsp[-1].point);
  }
#line 1778 "parse_mdl.cpp"
    break;

  case 59: /* ELEMENT_Line: t_ELEMENT Real String String String  */
#line 349 "/home/angel/Programs/qucs_s/qucsator_rf/src/parse_mdl.ypp"
                                      {
    (yyval.element) = (struct mdl_element_t *) calloc (sizeof (struct mdl_element_t), 1);
    (yyval.element)->number = (int) (yyvsp[-3].f);
    (yyval.element)->name = (yyvsp[-2].ident);
    (yyval.element)->value = (yyvsp[-1].ident);
    (yyval.element)->attr = (yyvsp[0].ident);
  }
#line 1790 "parse_mdl.cpp"
    break;

  case 60: /* ELEMENT_Line: t_ELEMENT Real String String  */
#line 356 "/home/angel/Programs/qucs_s/qucsator_rf/src/parse_mdl.ypp"
                                 {
    (yyval.element) = (struct mdl_element_t *) calloc (sizeof (struct mdl_element_t), 1);
    (yyval.element)->number = (int) (yyvsp[-2].f);
    (yyval.element)->name = (yyvsp[-1].ident);
    (yyval.element)->value = (yyvsp[0].ident);
  }
#line 1801 "parse_mdl.cpp"
    break;

  case 61: /* ELEMENT_Line: t_ELEMENT String String  */
#line 362 "/home/angel/Programs/qucs_s/qucsator_rf/src/parse_mdl.ypp"
                            {
    (yyval.element) = (struct mdl_element_t *) calloc (sizeof (struct mdl_element_t), 1);
    (yyval.element)->name = (yyvsp[-1].ident);
    (yyval.element)->value = (yyvsp[0].ident);
  }
#line 1811 "parse_mdl.cpp"
    break;

  case 62: /* VIEW_Line: t_VIEW Identifier Real String  */
#line 370 "/home/angel/Programs/qucs_s/qucsator_rf/src/parse_mdl.ypp"
                                {
    free ((yyvsp[-2].ident));
    free ((yyvsp[0].ident));
  }
#line 1820 "parse_mdl.cpp"
    break;

  case 63: /* TABLE_Definition: t_TABLE String '{' TableContentList '}'  */
#line 377 "/home/angel/Programs/qucs_s/qucsator_rf/src/parse_mdl.ypp"
                                          {
    (yyval.table) = (struct mdl_table_t *) calloc (sizeof (struct mdl_table_t), 1);
    (yyval.table)->name = (yyvsp[-3].ident);
    (yyval.table)->data = (yyvsp[-1].element);
  }
#line 1830 "parse_mdl.cpp"
    break;

  case 64: /* TABLE_Definition: t_TABLE String Real '{' TableContentList '}'  */
#line 382 "/home/angel/Programs/qucs_s/qucsator_rf/src/parse_mdl.ypp"
                                                 {
    (yyval.table) = (struct mdl_table_t *) calloc (sizeof (struct mdl_table_t), 1);
    (yyval.table)->name = (yyvsp[-4].ident);
    (yyval.table)->data = (yyvsp[-1].element);
  }
#line 1840 "parse_mdl.cpp"
    break;

  case 65: /* TABLE_Definition: t_TABLE '{' '}'  */
#line 387 "/home/angel/Programs/qucs_s/qucsator_rf/src/parse_mdl.ypp"
                     {
    (yyval.table) = (struct mdl_table_t *) calloc (sizeof (struct mdl_table_t), 1);
  }
#line 1848 "parse_mdl.cpp"
    break;

  case 66: /* LINK_Definition: LINK t_LINK String '{' LinkContentList '}'  */
#line 393 "/home/angel/Programs/qucs_s/qucsator_rf/src/parse_mdl.ypp"
                                             {
    (yyval.link) = (struct mdl_link_t *) calloc (sizeof (struct mdl_link_t), 1);
    (yyval.link)->name = (yyvsp[-3].ident);
    (yyval.link)->type = (yyvsp[-4].ident);
    (yyval.link)->content = (yyvsp[-1].lcontent);
  }
#line 1859 "parse_mdl.cpp"
    break;

  case 67: /* DATA_Definition: t_DATA '{' DataContentList '}'  */
#line 402 "/home/angel/Programs/qucs_s/qucsator_rf/src/parse_mdl.ypp"
                                 {
    (yyval.data) = (struct mdl_data_t *) calloc (sizeof (struct mdl_data_t), 1);
    (yyval.data)->content = (yyvsp[-1].dcontent);
  }
#line 1868 "parse_mdl.cpp"
    break;

  case 68: /* PSTABLE_Definition: t_PSTABLE String '{' PSContentList '}'  */
#line 409 "/home/angel/Programs/qucs_s/qucsator_rf/src/parse_mdl.ypp"
                                         {
    free ((yyvsp[-3].ident));
  }
#line 1876 "parse_mdl.cpp"
    break;

  case 70: /* BLKEDIT_Definition: t_BLKEDIT String '{' '}'  */
#line 419 "/home/angel/Programs/qucs_s/qucsator_rf/src/parse_mdl.ypp"
                           {
    free ((yyvsp[-2].ident));
  }
#line 1884 "parse_mdl.cpp"
    break;

  case 71: /* CNTABLE_Definition: t_CNTABLE String '{' ConnTableContentList '}'  */
#line 425 "/home/angel/Programs/qucs_s/qucsator_rf/src/parse_mdl.ypp"
                                                {
    free ((yyvsp[-3].ident));
  }
#line 1892 "parse_mdl.cpp"
    break;

  case 72: /* OPTIMEDIT_Definition: t_OPTIMEDIT '{' OptEditContentList '}'  */
#line 431 "/home/angel/Programs/qucs_s/qucsator_rf/src/parse_mdl.ypp"
                                         {
  }
#line 1899 "parse_mdl.cpp"
    break;

  case 73: /* CALSET_Definition: t_CALSET String '{' CalSetContent '}'  */
#line 436 "/home/angel/Programs/qucs_s/qucsator_rf/src/parse_mdl.ypp"
                                        {
    free ((yyvsp[-3].ident));
  }
#line 1907 "parse_mdl.cpp"
    break;

  case 74: /* CalSetContent: Identifier Real Identifier Real Identifier Real CALDATA_Definition  */
#line 443 "/home/angel/Programs/qucs_s/qucsator_rf/src/parse_mdl.ypp"
                     {
  }
#line 1914 "parse_mdl.cpp"
    break;

  case 75: /* CALDATA_Definition: t_CALDATA '{' CalDataContentList '}'  */
#line 448 "/home/angel/Programs/qucs_s/qucsator_rf/src/parse_mdl.ypp"
                                       {
  }
#line 1921 "parse_mdl.cpp"
    break;

  case 76: /* CalDataContentList: %empty  */
#line 452 "/home/angel/Programs/qucs_s/qucsator_rf/src/parse_mdl.ypp"
                                  { }
#line 1927 "parse_mdl.cpp"
    break;

  case 77: /* CalDataContentList: CalDataContent CalDataContentList  */
#line 453 "/home/angel/Programs/qucs_s/qucsator_rf/src/parse_mdl.ypp"
                                      {
  }
#line 1934 "parse_mdl.cpp"
    break;

  case 78: /* CalDataContent: TERM_Line PointList  */
#line 458 "/home/angel/Programs/qucs_s/qucsator_rf/src/parse_mdl.ypp"
                      {
  }
#line 1941 "parse_mdl.cpp"
    break;

  case 79: /* TERM_Line: t_TERM Real  */
#line 463 "/home/angel/Programs/qucs_s/qucsator_rf/src/parse_mdl.ypp"
              {
  }
#line 1948 "parse_mdl.cpp"
    break;

  case 80: /* APPLIC_Line: t_APPLIC String Real Real Real  */
#line 468 "/home/angel/Programs/qucs_s/qucsator_rf/src/parse_mdl.ypp"
                                 {
    free ((yyvsp[-3].ident));
  }
#line 1956 "parse_mdl.cpp"
    break;

  case 81: /* SUBAPP_Line: t_SUBAPP String Real  */
#line 474 "/home/angel/Programs/qucs_s/qucsator_rf/src/parse_mdl.ypp"
                       {
    free ((yyvsp[-1].ident));
  }
#line 1964 "parse_mdl.cpp"
    break;

  case 82: /* HYPTABLE_Definition: t_HYPTABLE String '{' HypTableContentList '}'  */
#line 480 "/home/angel/Programs/qucs_s/qucsator_rf/src/parse_mdl.ypp"
                                                {
    (yyval.hyptable) = (struct mdl_hyptable_t *) calloc (sizeof (struct mdl_hyptable_t), 1);
    (yyval.hyptable)->name = (yyvsp[-3].ident);
    (yyval.hyptable)->data = (yyvsp[-1].element);
  }
#line 1974 "parse_mdl.cpp"
    break;

  case 83: /* DATASET_Definition: t_DATASET '{' DSContent '}'  */
#line 488 "/home/angel/Programs/qucs_s/qucsator_rf/src/parse_mdl.ypp"
                              {
    (yyval.dset) = (yyvsp[-1].dset);
  }
#line 1982 "parse_mdl.cpp"
    break;

  case 84: /* DATASIZE_Line: t_DATASIZE Identifier Real Real Real  */
#line 494 "/home/angel/Programs/qucs_s/qucsator_rf/src/parse_mdl.ypp"
                                       {
    (yyval.dsize) = (struct mdl_datasize_t *) calloc (sizeof (struct mdl_datasize_t), 1);
    (yyval.dsize)->type = (yyvsp[-3].ident);
    (yyval.dsize)->size = (int) (yyvsp[-2].f);
    (yyval.dsize)->x = (int) (yyvsp[-1].f);
    (yyval.dsize)->y = (int) (yyvsp[0].f);
  }
#line 1994 "parse_mdl.cpp"
    break;

  case 85: /* TYPE_Line: t_TYPE Identifier  */
#line 504 "/home/angel/Programs/qucs_s/qucsator_rf/src/parse_mdl.ypp"
                    {
    (yyval.ident) = (yyvsp[0].ident);
  }
#line 2002 "parse_mdl.cpp"
    break;

  case 86: /* POINT_Line: t_POINT Real Real Real Real Real  */
#line 510 "/home/angel/Programs/qucs_s/qucsator_rf/src/parse_mdl.ypp"
                                   {
    (yyval.point) = (struct mdl_point_t *) calloc (sizeof (struct mdl_point_t), 1);
    (yyval.point)->n = (int) (yyvsp[-4].f);
    (yyval.point)->x = (int) (yyvsp[-3].f);
    (yyval.point)->y = (int) (yyvsp[-2].f);
    (yyval.point)->r = (yyvsp[-1].f);
    (yyval.point)->i = (yyvsp[0].f);
  }
#line 2015 "parse_mdl.cpp"
    break;

  case 87: /* LIST_Line: t_LIST t_LINK String  */
#line 521 "/home/angel/Programs/qucs_s/qucsator_rf/src/parse_mdl.ypp"
                       {
    free ((yyvsp[-1].ident));
    free ((yyvsp[0].ident));
  }
#line 2024 "parse_mdl.cpp"
    break;

  case 88: /* PLOTOPTIMIZEROPT_Line: t_PLOTOPTIMIZEROPT Identifier Real  */
#line 528 "/home/angel/Programs/qucs_s/qucsator_rf/src/parse_mdl.ypp"
                                     {
    free ((yyvsp[-1].ident));
  }
#line 2032 "parse_mdl.cpp"
    break;

  case 89: /* PLOTOPTIMIZERTRACESET_Line: t_PLOTOPTIMIZERTRACESET String String String  */
#line 534 "/home/angel/Programs/qucs_s/qucsator_rf/src/parse_mdl.ypp"
                                               {
    free ((yyvsp[-2].ident));
    free ((yyvsp[-1].ident));
    free ((yyvsp[0].ident));
  }
#line 2042 "parse_mdl.cpp"
    break;

  case 90: /* PLOTOPTIMIZERTRACESET_Line: t_PLOTOPTIMIZERTRACESET String String  */
#line 539 "/home/angel/Programs/qucs_s/qucsator_rf/src/parse_mdl.ypp"
                                          {
    free ((yyvsp[-1].ident));
    free ((yyvsp[0].ident));
  }
#line 2051 "parse_mdl.cpp"
    break;

  case 91: /* PLOTOPTIMIZERTRACEREGSET_Line: t_PLOTOPTIMIZERTRACEREGSET String Real String String String String  */
#line 546 "/home/angel/Programs/qucs_s/qucsator_rf/src/parse_mdl.ypp"
                                                                     {
    free ((yyvsp[-5].ident));
    free ((yyvsp[-3].ident));
    free ((yyvsp[-2].ident));
    free ((yyvsp[-1].ident));
    free ((yyvsp[0].ident));
  }
#line 2063 "parse_mdl.cpp"
    break;

  case 92: /* PLOTOPTIMIZERTRACENATREGSET_Line: t_PLOTOPTIMIZERTRACENATREGSET String Real String String String String  */
#line 556 "/home/angel/Programs/qucs_s/qucsator_rf/src/parse_mdl.ypp"
                                                                        {
    free ((yyvsp[-5].ident));
    free ((yyvsp[-3].ident));
    free ((yyvsp[-2].ident));
    free ((yyvsp[-1].ident));
    free ((yyvsp[0].ident));
  }
#line 2075 "parse_mdl.cpp"
    break;

  case 93: /* PLOTERROR_Line: t_PLOTERROR Identifier Real  */
#line 566 "/home/angel/Programs/qucs_s/qucsator_rf/src/parse_mdl.ypp"
                              {
    free ((yyvsp[-1].ident));
  }
#line 2083 "parse_mdl.cpp"
    break;

  case 94: /* EDITSIZE_Line: t_EDITSIZE Real Real  */
#line 572 "/home/angel/Programs/qucs_s/qucsator_rf/src/parse_mdl.ypp"
                       {
  }
#line 2090 "parse_mdl.cpp"
    break;

  case 95: /* PLOTSIZE_Line: t_PLOTSIZE Real Real  */
#line 577 "/home/angel/Programs/qucs_s/qucsator_rf/src/parse_mdl.ypp"
                       {
  }
#line 2097 "parse_mdl.cpp"
    break;

  case 96: /* MEMBER_Line: t_MEMBER t_LINK String  */
#line 582 "/home/angel/Programs/qucs_s/qucsator_rf/src/parse_mdl.ypp"
                         {
    free ((yyvsp[-1].ident));
    free ((yyvsp[0].ident));
  }
#line 2106 "parse_mdl.cpp"
    break;

  case 97: /* PARAM_Line: t_PARAM Identifier String  */
#line 589 "/home/angel/Programs/qucs_s/qucsator_rf/src/parse_mdl.ypp"
                            {
    free ((yyvsp[-1].ident));
    free ((yyvsp[0].ident));
  }
#line 2115 "parse_mdl.cpp"
    break;

  case 98: /* RANGE_Line: t_RANGE Identifier String String  */
#line 596 "/home/angel/Programs/qucs_s/qucsator_rf/src/parse_mdl.ypp"
                                   {
    free ((yyvsp[-2].ident));
    free ((yyvsp[-1].ident));
    free ((yyvsp[0].ident));
  }
#line 2125 "parse_mdl.cpp"
    break;

  case 99: /* OPTRANGE_Line: t_OPTRANGE Identifier String String  */
#line 604 "/home/angel/Programs/qucs_s/qucsator_rf/src/parse_mdl.ypp"
                                      {
    free ((yyvsp[-2].ident));
    free ((yyvsp[-1].ident));
    free ((yyvsp[0].ident));
  }
#line 2135 "parse_mdl.cpp"
    break;

  case 100: /* CONNPAIR_Line: t_CONNPAIR String String  */
#line 612 "/home/angel/Programs/qucs_s/qucsator_rf/src/parse_mdl.ypp"
                           {
    free ((yyvsp[-1].ident));
    free ((yyvsp[0].ident));
  }
#line 2144 "parse_mdl.cpp"
    break;


#line 2148 "parse_mdl.cpp"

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
  yytoken = yychar == MDL_EMPTY ? YYSYMBOL_YYEMPTY : YYTRANSLATE (yychar);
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

      if (yychar <= MDL_EOF)
        {
          /* Return failure if at end of input.  */
          if (yychar == MDL_EOF)
            YYABORT;
        }
      else
        {
          yydestruct ("Error: discarding",
                      yytoken, &yylval);
          yychar = MDL_EMPTY;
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
  if (yychar != MDL_EMPTY)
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

#line 618 "/home/angel/Programs/qucs_s/qucsator_rf/src/parse_mdl.ypp"


int mdl_error (const char * error) {
  fprintf (stderr, "line %d: %s\n", mdl_lineno, error);
  return 0;
}
