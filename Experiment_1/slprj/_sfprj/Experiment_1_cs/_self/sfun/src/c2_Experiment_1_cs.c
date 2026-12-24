/* Include files */

#include "Experiment_1_cs_sfun.h"
#include "c2_Experiment_1_cs.h"
#include "mwmathutil.h"
#define _SF_MEX_LISTEN_FOR_CTRL_C(S)   sf_mex_listen_for_ctrl_c(S);
#ifdef utFree
#undef utFree
#endif

#ifdef utMalloc
#undef utMalloc
#endif

#ifdef __cplusplus

extern "C" void *utMalloc(size_t size);
extern "C" void utFree(void*);

#else

extern void *utMalloc(size_t size);
extern void utFree(void*);

#endif

/* Forward Declarations */

/* Type Definitions */

/* Named Constants */
#define CALL_EVENT                     (-1)

/* Variable Declarations */

/* Variable Definitions */
static real_T _sfTime_;
static emlrtMCInfo c2_emlrtMCI = { 82, /* lineNo */
  5,                                   /* colNo */
  "power",                             /* fName */
  "D:\\Program Files\\MATLAB\\R2021b\\toolbox\\eml\\lib\\matlab\\ops\\power.m"/* pName */
};

static emlrtRSInfo c2_emlrtRSI = { 56, /* lineNo */
  "Audi_A3_1/MATLAB Function",         /* fcnName */
  "#Experiment_1_cs:255"               /* pathName */
};

static emlrtRSInfo c2_b_emlrtRSI = { 88,/* lineNo */
  "Audi_A3_1/MATLAB Function",         /* fcnName */
  "#Experiment_1_cs:255"               /* pathName */
};

static emlrtRSInfo c2_c_emlrtRSI = { 90,/* lineNo */
  "Audi_A3_1/MATLAB Function",         /* fcnName */
  "#Experiment_1_cs:255"               /* pathName */
};

static emlrtRSInfo c2_d_emlrtRSI = { 270,/* lineNo */
  "Audi_A3_1/MATLAB Function",         /* fcnName */
  "#Experiment_1_cs:255"               /* pathName */
};

static emlrtRSInfo c2_e_emlrtRSI = { 271,/* lineNo */
  "Audi_A3_1/MATLAB Function",         /* fcnName */
  "#Experiment_1_cs:255"               /* pathName */
};

static emlrtRSInfo c2_f_emlrtRSI = { 272,/* lineNo */
  "Audi_A3_1/MATLAB Function",         /* fcnName */
  "#Experiment_1_cs:255"               /* pathName */
};

static emlrtRSInfo c2_g_emlrtRSI = { 273,/* lineNo */
  "Audi_A3_1/MATLAB Function",         /* fcnName */
  "#Experiment_1_cs:255"               /* pathName */
};

static emlrtRSInfo c2_h_emlrtRSI = { 276,/* lineNo */
  "Audi_A3_1/MATLAB Function",         /* fcnName */
  "#Experiment_1_cs:255"               /* pathName */
};

static emlrtRSInfo c2_i_emlrtRSI = { 44,/* lineNo */
  "mpower",                            /* fcnName */
  "D:\\Program Files\\MATLAB\\R2021b\\toolbox\\eml\\lib\\matlab\\matfun\\mpower.m"/* pathName */
};

static emlrtRSInfo c2_j_emlrtRSI = { 71,/* lineNo */
  "power",                             /* fcnName */
  "D:\\Program Files\\MATLAB\\R2021b\\toolbox\\eml\\lib\\matlab\\ops\\power.m"/* pathName */
};

static emlrtDCInfo c2_emlrtDCI = { 357,/* lineNo */
  20,                                  /* colNo */
  "Audi_A3_1/MATLAB Function",         /* fName */
  "#Experiment_1_cs:255",              /* pName */
  1                                    /* checkKind */
};

static emlrtBCInfo c2_emlrtBCI = { 1,  /* iFirst */
  201,                                 /* iLast */
  357,                                 /* lineNo */
  20,                                  /* colNo */
  "lo",                                /* aName */
  "Audi_A3_1/MATLAB Function",         /* fName */
  "#Experiment_1_cs:255",              /* pName */
  3                                    /* checkKind */
};

static emlrtDCInfo c2_b_emlrtDCI = { 357,/* lineNo */
  42,                                  /* colNo */
  "Audi_A3_1/MATLAB Function",         /* fName */
  "#Experiment_1_cs:255",              /* pName */
  1                                    /* checkKind */
};

static emlrtBCInfo c2_b_emlrtBCI = { 1,/* iFirst */
  201,                                 /* iLast */
  357,                                 /* lineNo */
  42,                                  /* colNo */
  "hi",                                /* aName */
  "Audi_A3_1/MATLAB Function",         /* fName */
  "#Experiment_1_cs:255",              /* pName */
  3                                    /* checkKind */
};

static emlrtRTEInfo c2_emlrtRTEI = { 368,/* lineNo */
  15,                                  /* colNo */
  "Audi_A3_1/MATLAB Function",         /* fName */
  "#Experiment_1_cs:255"               /* pName */
};

static emlrtRTEInfo c2_b_emlrtRTEI = { 378,/* lineNo */
  9,                                   /* colNo */
  "Audi_A3_1/MATLAB Function",         /* fName */
  "#Experiment_1_cs:255"               /* pName */
};

static emlrtRTEInfo c2_c_emlrtRTEI = { 379,/* lineNo */
  13,                                  /* colNo */
  "Audi_A3_1/MATLAB Function",         /* fName */
  "#Experiment_1_cs:255"               /* pName */
};

static emlrtDCInfo c2_c_emlrtDCI = { 373,/* lineNo */
  28,                                  /* colNo */
  "Audi_A3_1/MATLAB Function",         /* fName */
  "#Experiment_1_cs:255",              /* pName */
  1                                    /* checkKind */
};

static emlrtBCInfo c2_c_emlrtBCI = { 1,/* iFirst */
  8,                                   /* iLast */
  373,                                 /* lineNo */
  28,                                  /* colNo */
  "zList",                             /* aName */
  "Audi_A3_1/MATLAB Function",         /* fName */
  "#Experiment_1_cs:255",              /* pName */
  3                                    /* checkKind */
};

static emlrtDCInfo c2_d_emlrtDCI = { 381,/* lineNo */
  58,                                  /* colNo */
  "Audi_A3_1/MATLAB Function",         /* fName */
  "#Experiment_1_cs:255",              /* pName */
  1                                    /* checkKind */
};

static emlrtBCInfo c2_d_emlrtBCI = { 1,/* iFirst */
  8,                                   /* iLast */
  381,                                 /* lineNo */
  58,                                  /* colNo */
  "zList",                             /* aName */
  "Audi_A3_1/MATLAB Function",         /* fName */
  "#Experiment_1_cs:255",              /* pName */
  3                                    /* checkKind */
};

static emlrtRTEInfo c2_d_emlrtRTEI = { 387,/* lineNo */
  9,                                   /* colNo */
  "Audi_A3_1/MATLAB Function",         /* fName */
  "#Experiment_1_cs:255"               /* pName */
};

static emlrtBCInfo c2_e_emlrtBCI = { 1,/* iFirst */
  1600,                                /* iLast */
  349,                                 /* lineNo */
  12,                                  /* colNo */
  "bus",                               /* aName */
  "Audi_A3_1/MATLAB Function",         /* fName */
  "#Experiment_1_cs:255",              /* pName */
  0                                    /* checkKind */
};

static emlrtDCInfo c2_e_emlrtDCI = { 349,/* lineNo */
  12,                                  /* colNo */
  "Audi_A3_1/MATLAB Function",         /* fName */
  "#Experiment_1_cs:255",              /* pName */
  1                                    /* checkKind */
};

static emlrtBCInfo c2_f_emlrtBCI = { 1,/* iFirst */
  1600,                                /* iLast */
  350,                                 /* lineNo */
  24,                                  /* colNo */
  "bus",                               /* aName */
  "Audi_A3_1/MATLAB Function",         /* fName */
  "#Experiment_1_cs:255",              /* pName */
  0                                    /* checkKind */
};

static emlrtDCInfo c2_f_emlrtDCI = { 350,/* lineNo */
  24,                                  /* colNo */
  "Audi_A3_1/MATLAB Function",         /* fName */
  "#Experiment_1_cs:255",              /* pName */
  1                                    /* checkKind */
};

static emlrtBCInfo c2_g_emlrtBCI = { 1,/* iFirst */
  1600,                                /* iLast */
  350,                                 /* lineNo */
  51,                                  /* colNo */
  "bus",                               /* aName */
  "Audi_A3_1/MATLAB Function",         /* fName */
  "#Experiment_1_cs:255",              /* pName */
  0                                    /* checkKind */
};

static emlrtDCInfo c2_g_emlrtDCI = { 350,/* lineNo */
  51,                                  /* colNo */
  "Audi_A3_1/MATLAB Function",         /* fName */
  "#Experiment_1_cs:255",              /* pName */
  1                                    /* checkKind */
};

static emlrtBCInfo c2_h_emlrtBCI = { 1,/* iFirst */
  201,                                 /* iLast */
  365,                                 /* lineNo */
  13,                                  /* colNo */
  "hits",                              /* aName */
  "Audi_A3_1/MATLAB Function",         /* fName */
  "#Experiment_1_cs:255",              /* pName */
  0                                    /* checkKind */
};

static emlrtDCInfo c2_h_emlrtDCI = { 365,/* lineNo */
  13,                                  /* colNo */
  "Audi_A3_1/MATLAB Function",         /* fName */
  "#Experiment_1_cs:255",              /* pName */
  1                                    /* checkKind */
};

static emlrtBCInfo c2_i_emlrtBCI = { 1,/* iFirst */
  8,                                   /* iLast */
  380,                                 /* lineNo */
  18,                                  /* colNo */
  "zList",                             /* aName */
  "Audi_A3_1/MATLAB Function",         /* fName */
  "#Experiment_1_cs:255",              /* pName */
  0                                    /* checkKind */
};

static emlrtDCInfo c2_i_emlrtDCI = { 380,/* lineNo */
  18,                                  /* colNo */
  "Audi_A3_1/MATLAB Function",         /* fName */
  "#Experiment_1_cs:255",              /* pName */
  1                                    /* checkKind */
};

static emlrtBCInfo c2_j_emlrtBCI = { 1,/* iFirst */
  8,                                   /* iLast */
  380,                                 /* lineNo */
  27,                                  /* colNo */
  "zList",                             /* aName */
  "Audi_A3_1/MATLAB Function",         /* fName */
  "#Experiment_1_cs:255",              /* pName */
  0                                    /* checkKind */
};

static emlrtDCInfo c2_j_emlrtDCI = { 380,/* lineNo */
  27,                                  /* colNo */
  "Audi_A3_1/MATLAB Function",         /* fName */
  "#Experiment_1_cs:255",              /* pName */
  1                                    /* checkKind */
};

static emlrtBCInfo c2_k_emlrtBCI = { 1,/* iFirst */
  8,                                   /* iLast */
  381,                                 /* lineNo */
  25,                                  /* colNo */
  "zList",                             /* aName */
  "Audi_A3_1/MATLAB Function",         /* fName */
  "#Experiment_1_cs:255",              /* pName */
  0                                    /* checkKind */
};

static emlrtDCInfo c2_k_emlrtDCI = { 381,/* lineNo */
  25,                                  /* colNo */
  "Audi_A3_1/MATLAB Function",         /* fName */
  "#Experiment_1_cs:255",              /* pName */
  1                                    /* checkKind */
};

static emlrtBCInfo c2_l_emlrtBCI = { 1,/* iFirst */
  8,                                   /* iLast */
  395,                                 /* lineNo */
  16,                                  /* colNo */
  "zList",                             /* aName */
  "Audi_A3_1/MATLAB Function",         /* fName */
  "#Experiment_1_cs:255",              /* pName */
  0                                    /* checkKind */
};

static emlrtDCInfo c2_l_emlrtDCI = { 395,/* lineNo */
  16,                                  /* colNo */
  "Audi_A3_1/MATLAB Function",         /* fName */
  "#Experiment_1_cs:255",              /* pName */
  1                                    /* checkKind */
};

static emlrtBCInfo c2_m_emlrtBCI = { 1,/* iFirst */
  8,                                   /* iLast */
  395,                                 /* lineNo */
  25,                                  /* colNo */
  "zList",                             /* aName */
  "Audi_A3_1/MATLAB Function",         /* fName */
  "#Experiment_1_cs:255",              /* pName */
  0                                    /* checkKind */
};

static emlrtDCInfo c2_m_emlrtDCI = { 395,/* lineNo */
  25,                                  /* colNo */
  "Audi_A3_1/MATLAB Function",         /* fName */
  "#Experiment_1_cs:255",              /* pName */
  1                                    /* checkKind */
};

static emlrtBCInfo c2_n_emlrtBCI = { 1,/* iFirst */
  8,                                   /* iLast */
  388,                                 /* lineNo */
  14,                                  /* colNo */
  "zList",                             /* aName */
  "Audi_A3_1/MATLAB Function",         /* fName */
  "#Experiment_1_cs:255",              /* pName */
  0                                    /* checkKind */
};

static emlrtDCInfo c2_n_emlrtDCI = { 388,/* lineNo */
  14,                                  /* colNo */
  "Audi_A3_1/MATLAB Function",         /* fName */
  "#Experiment_1_cs:255",              /* pName */
  1                                    /* checkKind */
};

static emlrtBCInfo c2_o_emlrtBCI = { 1,/* iFirst */
  8,                                   /* iLast */
  381,                                 /* lineNo */
  46,                                  /* colNo */
  "zList",                             /* aName */
  "Audi_A3_1/MATLAB Function",         /* fName */
  "#Experiment_1_cs:255",              /* pName */
  0                                    /* checkKind */
};

static emlrtDCInfo c2_o_emlrtDCI = { 381,/* lineNo */
  46,                                  /* colNo */
  "Audi_A3_1/MATLAB Function",         /* fName */
  "#Experiment_1_cs:255",              /* pName */
  1                                    /* checkKind */
};

static emlrtBCInfo c2_p_emlrtBCI = { 1,/* iFirst */
  8,                                   /* iLast */
  381,                                 /* lineNo */
  35,                                  /* colNo */
  "zList",                             /* aName */
  "Audi_A3_1/MATLAB Function",         /* fName */
  "#Experiment_1_cs:255",              /* pName */
  3                                    /* checkKind */
};

static emlrtDCInfo c2_p_emlrtDCI = { 381,/* lineNo */
  35,                                  /* colNo */
  "Audi_A3_1/MATLAB Function",         /* fName */
  "#Experiment_1_cs:255",              /* pName */
  1                                    /* checkKind */
};

static emlrtBCInfo c2_q_emlrtBCI = { 1,/* iFirst */
  8,                                   /* iLast */
  396,                                 /* lineNo */
  11,                                  /* colNo */
  "zList",                             /* aName */
  "Audi_A3_1/MATLAB Function",         /* fName */
  "#Experiment_1_cs:255",              /* pName */
  0                                    /* checkKind */
};

static emlrtDCInfo c2_q_emlrtDCI = { 396,/* lineNo */
  11,                                  /* colNo */
  "Audi_A3_1/MATLAB Function",         /* fName */
  "#Experiment_1_cs:255",              /* pName */
  1                                    /* checkKind */
};

static emlrtBCInfo c2_r_emlrtBCI = { 1,/* iFirst */
  8,                                   /* iLast */
  396,                                 /* lineNo */
  20,                                  /* colNo */
  "zList",                             /* aName */
  "Audi_A3_1/MATLAB Function",         /* fName */
  "#Experiment_1_cs:255",              /* pName */
  0                                    /* checkKind */
};

static emlrtDCInfo c2_r_emlrtDCI = { 396,/* lineNo */
  20,                                  /* colNo */
  "Audi_A3_1/MATLAB Function",         /* fName */
  "#Experiment_1_cs:255",              /* pName */
  1                                    /* checkKind */
};

static emlrtBCInfo c2_s_emlrtBCI = { 1,/* iFirst */
  8,                                   /* iLast */
  388,                                 /* lineNo */
  28,                                  /* colNo */
  "zList",                             /* aName */
  "Audi_A3_1/MATLAB Function",         /* fName */
  "#Experiment_1_cs:255",              /* pName */
  0                                    /* checkKind */
};

static emlrtDCInfo c2_s_emlrtDCI = { 388,/* lineNo */
  28,                                  /* colNo */
  "Audi_A3_1/MATLAB Function",         /* fName */
  "#Experiment_1_cs:255",              /* pName */
  1                                    /* checkKind */
};

static emlrtBCInfo c2_t_emlrtBCI = { 1,/* iFirst */
  201,                                 /* iLast */
  369,                                 /* lineNo */
  32,                                  /* colNo */
  "hits",                              /* aName */
  "Audi_A3_1/MATLAB Function",         /* fName */
  "#Experiment_1_cs:255",              /* pName */
  0                                    /* checkKind */
};

static emlrtDCInfo c2_t_emlrtDCI = { 369,/* lineNo */
  32,                                  /* colNo */
  "Audi_A3_1/MATLAB Function",         /* fName */
  "#Experiment_1_cs:255",              /* pName */
  1                                    /* checkKind */
};

static emlrtBCInfo c2_u_emlrtBCI = { 1,/* iFirst */
  8,                                   /* iLast */
  399,                                 /* lineNo */
  15,                                  /* colNo */
  "zList",                             /* aName */
  "Audi_A3_1/MATLAB Function",         /* fName */
  "#Experiment_1_cs:255",              /* pName */
  0                                    /* checkKind */
};

static emlrtDCInfo c2_u_emlrtDCI = { 399,/* lineNo */
  15,                                  /* colNo */
  "Audi_A3_1/MATLAB Function",         /* fName */
  "#Experiment_1_cs:255",              /* pName */
  1                                    /* checkKind */
};

static emlrtBCInfo c2_v_emlrtBCI = { 1,/* iFirst */
  8,                                   /* iLast */
  399,                                 /* lineNo */
  26,                                  /* colNo */
  "zList",                             /* aName */
  "Audi_A3_1/MATLAB Function",         /* fName */
  "#Experiment_1_cs:255",              /* pName */
  0                                    /* checkKind */
};

static emlrtDCInfo c2_v_emlrtDCI = { 399,/* lineNo */
  26,                                  /* colNo */
  "Audi_A3_1/MATLAB Function",         /* fName */
  "#Experiment_1_cs:255",              /* pName */
  1                                    /* checkKind */
};

static emlrtBCInfo c2_w_emlrtBCI = { 1,/* iFirst */
  201,                                 /* iLast */
  369,                                 /* lineNo */
  53,                                  /* colNo */
  "sums",                              /* aName */
  "Audi_A3_1/MATLAB Function",         /* fName */
  "#Experiment_1_cs:255",              /* pName */
  0                                    /* checkKind */
};

static emlrtDCInfo c2_w_emlrtDCI = { 369,/* lineNo */
  53,                                  /* colNo */
  "Audi_A3_1/MATLAB Function",         /* fName */
  "#Experiment_1_cs:255",              /* pName */
  1                                    /* checkKind */
};

static emlrtBCInfo c2_x_emlrtBCI = { 1,/* iFirst */
  8,                                   /* iLast */
  405,                                 /* lineNo */
  15,                                  /* colNo */
  "zList",                             /* aName */
  "Audi_A3_1/MATLAB Function",         /* fName */
  "#Experiment_1_cs:255",              /* pName */
  0                                    /* checkKind */
};

static emlrtDCInfo c2_x_emlrtDCI = { 405,/* lineNo */
  15,                                  /* colNo */
  "Audi_A3_1/MATLAB Function",         /* fName */
  "#Experiment_1_cs:255",              /* pName */
  1                                    /* checkKind */
};

static emlrtBCInfo c2_y_emlrtBCI = { 1,/* iFirst */
  8,                                   /* iLast */
  405,                                 /* lineNo */
  26,                                  /* colNo */
  "zList",                             /* aName */
  "Audi_A3_1/MATLAB Function",         /* fName */
  "#Experiment_1_cs:255",              /* pName */
  0                                    /* checkKind */
};

static emlrtDCInfo c2_y_emlrtDCI = { 405,/* lineNo */
  26,                                  /* colNo */
  "Audi_A3_1/MATLAB Function",         /* fName */
  "#Experiment_1_cs:255",              /* pName */
  1                                    /* checkKind */
};

static emlrtBCInfo c2_ab_emlrtBCI = { 1,/* iFirst */
  201,                                 /* iLast */
  370,                                 /* lineNo */
  32,                                  /* colNo */
  "lo",                                /* aName */
  "Audi_A3_1/MATLAB Function",         /* fName */
  "#Experiment_1_cs:255",              /* pName */
  0                                    /* checkKind */
};

static emlrtDCInfo c2_ab_emlrtDCI = { 370,/* lineNo */
  32,                                  /* colNo */
  "Audi_A3_1/MATLAB Function",         /* fName */
  "#Experiment_1_cs:255",              /* pName */
  1                                    /* checkKind */
};

static emlrtBCInfo c2_bb_emlrtBCI = { 1,/* iFirst */
  201,                                 /* iLast */
  356,                                 /* lineNo */
  32,                                  /* colNo */
  "hits",                              /* aName */
  "Audi_A3_1/MATLAB Function",         /* fName */
  "#Experiment_1_cs:255",              /* pName */
  0                                    /* checkKind */
};

static emlrtDCInfo c2_bb_emlrtDCI = { 356,/* lineNo */
  32,                                  /* colNo */
  "Audi_A3_1/MATLAB Function",         /* fName */
  "#Experiment_1_cs:255",              /* pName */
  1                                    /* checkKind */
};

static emlrtBCInfo c2_cb_emlrtBCI = { 1,/* iFirst */
  201,                                 /* iLast */
  356,                                 /* lineNo */
  22,                                  /* colNo */
  "hits",                              /* aName */
  "Audi_A3_1/MATLAB Function",         /* fName */
  "#Experiment_1_cs:255",              /* pName */
  3                                    /* checkKind */
};

static emlrtDCInfo c2_cb_emlrtDCI = { 356,/* lineNo */
  22,                                  /* colNo */
  "Audi_A3_1/MATLAB Function",         /* fName */
  "#Experiment_1_cs:255",              /* pName */
  1                                    /* checkKind */
};

static emlrtBCInfo c2_db_emlrtBCI = { 1,/* iFirst */
  201,                                 /* iLast */
  356,                                 /* lineNo */
  53,                                  /* colNo */
  "sums",                              /* aName */
  "Audi_A3_1/MATLAB Function",         /* fName */
  "#Experiment_1_cs:255",              /* pName */
  0                                    /* checkKind */
};

static emlrtDCInfo c2_db_emlrtDCI = { 356,/* lineNo */
  53,                                  /* colNo */
  "Audi_A3_1/MATLAB Function",         /* fName */
  "#Experiment_1_cs:255",              /* pName */
  1                                    /* checkKind */
};

static emlrtBCInfo c2_eb_emlrtBCI = { 1,/* iFirst */
  201,                                 /* iLast */
  356,                                 /* lineNo */
  43,                                  /* colNo */
  "sums",                              /* aName */
  "Audi_A3_1/MATLAB Function",         /* fName */
  "#Experiment_1_cs:255",              /* pName */
  3                                    /* checkKind */
};

static emlrtDCInfo c2_eb_emlrtDCI = { 356,/* lineNo */
  43,                                  /* colNo */
  "Audi_A3_1/MATLAB Function",         /* fName */
  "#Experiment_1_cs:255",              /* pName */
  1                                    /* checkKind */
};

static emlrtBCInfo c2_fb_emlrtBCI = { 1,/* iFirst */
  201,                                 /* iLast */
  357,                                 /* lineNo */
  32,                                  /* colNo */
  "lo",                                /* aName */
  "Audi_A3_1/MATLAB Function",         /* fName */
  "#Experiment_1_cs:255",              /* pName */
  0                                    /* checkKind */
};

static emlrtDCInfo c2_fb_emlrtDCI = { 357,/* lineNo */
  32,                                  /* colNo */
  "Audi_A3_1/MATLAB Function",         /* fName */
  "#Experiment_1_cs:255",              /* pName */
  1                                    /* checkKind */
};

static emlrtBCInfo c2_gb_emlrtBCI = { 1,/* iFirst */
  201,                                 /* iLast */
  370,                                 /* lineNo */
  56,                                  /* colNo */
  "hi",                                /* aName */
  "Audi_A3_1/MATLAB Function",         /* fName */
  "#Experiment_1_cs:255",              /* pName */
  0                                    /* checkKind */
};

static emlrtDCInfo c2_gb_emlrtDCI = { 370,/* lineNo */
  56,                                  /* colNo */
  "Audi_A3_1/MATLAB Function",         /* fName */
  "#Experiment_1_cs:255",              /* pName */
  1                                    /* checkKind */
};

static emlrtBCInfo c2_hb_emlrtBCI = { 1,/* iFirst */
  201,                                 /* iLast */
  357,                                 /* lineNo */
  54,                                  /* colNo */
  "hi",                                /* aName */
  "Audi_A3_1/MATLAB Function",         /* fName */
  "#Experiment_1_cs:255",              /* pName */
  0                                    /* checkKind */
};

static emlrtDCInfo c2_hb_emlrtDCI = { 357,/* lineNo */
  54,                                  /* colNo */
  "Audi_A3_1/MATLAB Function",         /* fName */
  "#Experiment_1_cs:255",              /* pName */
  1                                    /* checkKind */
};

static emlrtBCInfo c2_ib_emlrtBCI = { 1,/* iFirst */
  32,                                  /* iLast */
  416,                                 /* lineNo */
  18,                                  /* colNo */
  "R",                                 /* aName */
  "Audi_A3_1/MATLAB Function",         /* fName */
  "#Experiment_1_cs:255",              /* pName */
  0                                    /* checkKind */
};

static emlrtDCInfo c2_ib_emlrtDCI = { 416,/* lineNo */
  18,                                  /* colNo */
  "Audi_A3_1/MATLAB Function",         /* fName */
  "#Experiment_1_cs:255",              /* pName */
  1                                    /* checkKind */
};

static emlrtBCInfo c2_jb_emlrtBCI = { 1,/* iFirst */
  32,                                  /* iLast */
  416,                                 /* lineNo */
  36,                                  /* colNo */
  "A",                                 /* aName */
  "Audi_A3_1/MATLAB Function",         /* fName */
  "#Experiment_1_cs:255",              /* pName */
  0                                    /* checkKind */
};

static emlrtDCInfo c2_jb_emlrtDCI = { 416,/* lineNo */
  36,                                  /* colNo */
  "Audi_A3_1/MATLAB Function",         /* fName */
  "#Experiment_1_cs:255",              /* pName */
  1                                    /* checkKind */
};

static emlrtBCInfo c2_kb_emlrtBCI = { 1,/* iFirst */
  32,                                  /* iLast */
  416,                                 /* lineNo */
  56,                                  /* colNo */
  "I",                                 /* aName */
  "Audi_A3_1/MATLAB Function",         /* fName */
  "#Experiment_1_cs:255",              /* pName */
  0                                    /* checkKind */
};

static emlrtDCInfo c2_kb_emlrtDCI = { 416,/* lineNo */
  56,                                  /* colNo */
  "Audi_A3_1/MATLAB Function",         /* fName */
  "#Experiment_1_cs:255",              /* pName */
  1                                    /* checkKind */
};

static emlrtBCInfo c2_lb_emlrtBCI = { 1,/* iFirst */
  32,                                  /* iLast */
  423,                                 /* lineNo */
  23,                                  /* colNo */
  "D",                                 /* aName */
  "Audi_A3_1/MATLAB Function",         /* fName */
  "#Experiment_1_cs:255",              /* pName */
  0                                    /* checkKind */
};

static emlrtDCInfo c2_lb_emlrtDCI = { 423,/* lineNo */
  23,                                  /* colNo */
  "Audi_A3_1/MATLAB Function",         /* fName */
  "#Experiment_1_cs:255",              /* pName */
  1                                    /* checkKind */
};

static emlrtBCInfo c2_mb_emlrtBCI = { 1,/* iFirst */
  32,                                  /* iLast */
  451,                                 /* lineNo */
  44,                                  /* colNo */
  "D",                                 /* aName */
  "Audi_A3_1/MATLAB Function",         /* fName */
  "#Experiment_1_cs:255",              /* pName */
  0                                    /* checkKind */
};

static emlrtDCInfo c2_mb_emlrtDCI = { 451,/* lineNo */
  44,                                  /* colNo */
  "Audi_A3_1/MATLAB Function",         /* fName */
  "#Experiment_1_cs:255",              /* pName */
  1                                    /* checkKind */
};

/* Function Declarations */
static void initialize_c2_Experiment_1_cs(SFc2_Experiment_1_csInstanceStruct
  *chartInstance);
static void initialize_params_c2_Experiment_1_cs
  (SFc2_Experiment_1_csInstanceStruct *chartInstance);
static void enable_c2_Experiment_1_cs(SFc2_Experiment_1_csInstanceStruct
  *chartInstance);
static void disable_c2_Experiment_1_cs(SFc2_Experiment_1_csInstanceStruct
  *chartInstance);
static void c2_update_jit_animation_state_c2_Experiment_1_cs
  (SFc2_Experiment_1_csInstanceStruct *chartInstance);
static void c2_do_animation_call_c2_Experiment_1_cs
  (SFc2_Experiment_1_csInstanceStruct *chartInstance);
static void ext_mode_exec_c2_Experiment_1_cs(SFc2_Experiment_1_csInstanceStruct *
  chartInstance);
static const mxArray *get_sim_state_c2_Experiment_1_cs
  (SFc2_Experiment_1_csInstanceStruct *chartInstance);
static void set_sim_state_c2_Experiment_1_cs(SFc2_Experiment_1_csInstanceStruct *
  chartInstance, const mxArray *c2_st);
static void sf_gateway_c2_Experiment_1_cs(SFc2_Experiment_1_csInstanceStruct
  *chartInstance);
static void mdl_start_c2_Experiment_1_cs(SFc2_Experiment_1_csInstanceStruct
  *chartInstance);
static void mdl_terminate_c2_Experiment_1_cs(SFc2_Experiment_1_csInstanceStruct *
  chartInstance);
static void mdl_setup_runtime_resources_c2_Experiment_1_cs
  (SFc2_Experiment_1_csInstanceStruct *chartInstance);
static void mdl_cleanup_runtime_resources_c2_Experiment_1_cs
  (SFc2_Experiment_1_csInstanceStruct *chartInstance);
static void initSimStructsc2_Experiment_1_cs(SFc2_Experiment_1_csInstanceStruct *
  chartInstance);
static void c2_lanes10(SFc2_Experiment_1_csInstanceStruct *chartInstance, const
  emlrtStack *c2_sp, PRESCAN_LMS_MESSAGE c2_bus[1600], real_T c2_psi, boolean_T *
  c2_ok, real_T *c2_wl, real_T *c2_wr, real_T *c2_c, real_T *c2_nValid, real_T
  *c2_n);
static void c2_scan9(SFc2_Experiment_1_csInstanceStruct *chartInstance, const
                     emlrtStack *c2_sp, real_T c2_R[32], real_T c2_A[32], real_T
                     c2_D[32], real_T c2_I[32], real_T c2_limit, real_T c2_sgn,
                     real_T c2_y, real_T c2_psi, boolean_T c2_active, real_T
                     c2_dest, real_T c2_b_v, real_T *c2_d, real_T *c2_id, real_T
                     *c2_rv, real_T *c2_left, real_T *c2_right, real_T *c2_tg,
                     real_T *c2_orig, real_T *c2_oid, real_T *c2_oy);
static boolean_T c2_fltpower_domain_error(SFc2_Experiment_1_csInstanceStruct
  *chartInstance);
static boolean_T c2_b_fltpower_domain_error(SFc2_Experiment_1_csInstanceStruct
  *chartInstance);
static boolean_T c2_c_fltpower_domain_error(SFc2_Experiment_1_csInstanceStruct
  *chartInstance, real_T c2_a);
static const mxArray *c2_emlrt_marshallOut(SFc2_Experiment_1_csInstanceStruct
  *chartInstance, const char_T c2_u[31]);
static int32_T c2_emlrt_marshallIn(SFc2_Experiment_1_csInstanceStruct
  *chartInstance, const mxArray *c2_b_Auto_GearShift, const char_T
  *c2_identifier);
static int32_T c2_b_emlrt_marshallIn(SFc2_Experiment_1_csInstanceStruct
  *chartInstance, const mxArray *c2_u, const emlrtMsgIdentifier *c2_parentId);
static real_T c2_c_emlrt_marshallIn(SFc2_Experiment_1_csInstanceStruct
  *chartInstance, const mxArray *c2_b_Brake_pressure, const char_T
  *c2_identifier);
static real_T c2_d_emlrt_marshallIn(SFc2_Experiment_1_csInstanceStruct
  *chartInstance, const mxArray *c2_u, const emlrtMsgIdentifier *c2_parentId);
static boolean_T c2_e_emlrt_marshallIn(SFc2_Experiment_1_csInstanceStruct
  *chartInstance, const mxArray *c2_b_emergency_flag, const char_T
  *c2_identifier);
static boolean_T c2_f_emlrt_marshallIn(SFc2_Experiment_1_csInstanceStruct
  *chartInstance, const mxArray *c2_u, const emlrtMsgIdentifier *c2_parentId);
static real_T c2_g_emlrt_marshallIn(SFc2_Experiment_1_csInstanceStruct
  *chartInstance, const mxArray *c2_b_age, const char_T *c2_identifier,
  boolean_T *c2_svPtr);
static real_T c2_h_emlrt_marshallIn(SFc2_Experiment_1_csInstanceStruct
  *chartInstance, const mxArray *c2_u, const emlrtMsgIdentifier *c2_parentId,
  boolean_T *c2_svPtr);
static boolean_T c2_i_emlrt_marshallIn(SFc2_Experiment_1_csInstanceStruct
  *chartInstance, const mxArray *c2_b_mapStart, const char_T *c2_identifier,
  boolean_T *c2_svPtr);
static boolean_T c2_j_emlrt_marshallIn(SFc2_Experiment_1_csInstanceStruct
  *chartInstance, const mxArray *c2_u, const emlrtMsgIdentifier *c2_parentId,
  boolean_T *c2_svPtr);
static int32_T c2_k_emlrt_marshallIn(SFc2_Experiment_1_csInstanceStruct
  *chartInstance, const mxArray *c2_b_mode, const char_T *c2_identifier,
  boolean_T *c2_svPtr);
static int32_T c2_l_emlrt_marshallIn(SFc2_Experiment_1_csInstanceStruct
  *chartInstance, const mxArray *c2_u, const emlrtMsgIdentifier *c2_parentId,
  boolean_T *c2_svPtr);
static uint8_T c2_m_emlrt_marshallIn(SFc2_Experiment_1_csInstanceStruct
  *chartInstance, const mxArray *c2_b_is_active_c2_Experiment_1_cs, const char_T
  *c2_identifier);
static uint8_T c2_n_emlrt_marshallIn(SFc2_Experiment_1_csInstanceStruct
  *chartInstance, const mxArray *c2_u, const emlrtMsgIdentifier *c2_parentId);
static void c2_slStringInitializeDynamicBuffers
  (SFc2_Experiment_1_csInstanceStruct *chartInstance);
static void c2_chart_data_browse_helper(SFc2_Experiment_1_csInstanceStruct
  *chartInstance, int32_T c2_ssIdNumber, const mxArray **c2_mxData, uint8_T
  *c2_isValueTooBig);
static void init_dsm_address_info(SFc2_Experiment_1_csInstanceStruct
  *chartInstance);
static void init_simulink_io_address(SFc2_Experiment_1_csInstanceStruct
  *chartInstance);

/* Function Definitions */
static void initialize_c2_Experiment_1_cs(SFc2_Experiment_1_csInstanceStruct
  *chartInstance)
{
  sim_mode_is_external(chartInstance->S);
  chartInstance->c2_sfEvent = CALL_EVENT;
  _sfTime_ = sf_get_time(chartInstance->S);
  chartInstance->c2_lastReject_not_empty = false;
  chartInstance->c2_firstBrake_not_empty = false;
  chartInstance->c2_mapStart_not_empty = false;
  chartInstance->c2_usedMap_not_empty = false;
  chartInstance->c2_passS_not_empty = false;
  chartInstance->c2_obsV_not_empty = false;
  chartInstance->c2_backStart_not_empty = false;
  chartInstance->c2_backY_not_empty = false;
  chartInstance->c2_returnTime_not_empty = false;
  chartInstance->c2_leftHold_not_empty = false;
  chartInstance->c2_rightHold_not_empty = false;
  chartInstance->c2_mode_not_empty = false;
  chartInstance->c2_side_not_empty = false;
  chartInstance->c2_count_not_empty = false;
  chartInstance->c2_sx_not_empty = false;
  chartInstance->c2_sy_not_empty = false;
  chartInstance->c2_sh_not_empty = false;
  chartInstance->c2_width_not_empty = false;
  chartInstance->c2_planLen_not_empty = false;
  chartInstance->c2_lastCmd_not_empty = false;
  chartInstance->c2_oldKey_not_empty = false;
  chartInstance->c2_oldR_not_empty = false;
  chartInstance->c2_age_not_empty = false;
  chartInstance->c2_rate_not_empty = false;
  chartInstance->c2_gap_not_empty = false;
  chartInstance->c2_seen_not_empty = false;
  chartInstance->c2_hold_not_empty = false;
  chartInstance->c2_brakeLevel_not_empty = false;
  chartInstance->c2_clearTime_not_empty = false;
  chartInstance->c2_stable_not_empty = false;
  chartInstance->c2_is_active_c2_Experiment_1_cs = 0U;
}

static void initialize_params_c2_Experiment_1_cs
  (SFc2_Experiment_1_csInstanceStruct *chartInstance)
{
  (void)chartInstance;
}

static void enable_c2_Experiment_1_cs(SFc2_Experiment_1_csInstanceStruct
  *chartInstance)
{
  _sfTime_ = sf_get_time(chartInstance->S);
}

static void disable_c2_Experiment_1_cs(SFc2_Experiment_1_csInstanceStruct
  *chartInstance)
{
  _sfTime_ = sf_get_time(chartInstance->S);
}

static void c2_update_jit_animation_state_c2_Experiment_1_cs
  (SFc2_Experiment_1_csInstanceStruct *chartInstance)
{
  (void)chartInstance;
}

static void c2_do_animation_call_c2_Experiment_1_cs
  (SFc2_Experiment_1_csInstanceStruct *chartInstance)
{
  sfDoAnimationWrapper(chartInstance->S, false, true);
  sfDoAnimationWrapper(chartInstance->S, false, false);
}

static void ext_mode_exec_c2_Experiment_1_cs(SFc2_Experiment_1_csInstanceStruct *
  chartInstance)
{
  (void)chartInstance;
}

static const mxArray *get_sim_state_c2_Experiment_1_cs
  (SFc2_Experiment_1_csInstanceStruct *chartInstance)
{
  const mxArray *c2_ab_y = NULL;
  const mxArray *c2_b_y = NULL;
  const mxArray *c2_bb_y = NULL;
  const mxArray *c2_c_y = NULL;
  const mxArray *c2_cb_y = NULL;
  const mxArray *c2_d_y = NULL;
  const mxArray *c2_db_y = NULL;
  const mxArray *c2_e_y = NULL;
  const mxArray *c2_eb_y = NULL;
  const mxArray *c2_f_y = NULL;
  const mxArray *c2_fb_y = NULL;
  const mxArray *c2_g_y = NULL;
  const mxArray *c2_gb_y = NULL;
  const mxArray *c2_h_y = NULL;
  const mxArray *c2_hb_y = NULL;
  const mxArray *c2_i_y = NULL;
  const mxArray *c2_ib_y = NULL;
  const mxArray *c2_j_y = NULL;
  const mxArray *c2_jb_y = NULL;
  const mxArray *c2_k_y = NULL;
  const mxArray *c2_kb_y = NULL;
  const mxArray *c2_l_y = NULL;
  const mxArray *c2_lb_y = NULL;
  const mxArray *c2_m_y = NULL;
  const mxArray *c2_mb_y = NULL;
  const mxArray *c2_n_y = NULL;
  const mxArray *c2_nb_y = NULL;
  const mxArray *c2_o_y = NULL;
  const mxArray *c2_ob_y = NULL;
  const mxArray *c2_p_y = NULL;
  const mxArray *c2_pb_y = NULL;
  const mxArray *c2_q_y = NULL;
  const mxArray *c2_qb_y = NULL;
  const mxArray *c2_r_y = NULL;
  const mxArray *c2_rb_y = NULL;
  const mxArray *c2_s_y = NULL;
  const mxArray *c2_st;
  const mxArray *c2_t_y = NULL;
  const mxArray *c2_u_y = NULL;
  const mxArray *c2_v_y = NULL;
  const mxArray *c2_w_y = NULL;
  const mxArray *c2_x_y = NULL;
  const mxArray *c2_y = NULL;
  const mxArray *c2_y_y = NULL;
  c2_st = NULL;
  c2_st = NULL;
  c2_y = NULL;
  sf_mex_assign(&c2_y, sf_mex_createcellmatrix(42, 1), false);
  c2_b_y = NULL;
  sf_mex_assign(&c2_b_y, sf_mex_create("y", chartInstance->c2_Auto_GearShift, 6,
    0U, 0U, 0U, 0), false);
  sf_mex_setcell(c2_y, 0, c2_b_y);
  c2_c_y = NULL;
  sf_mex_assign(&c2_c_y, sf_mex_create("y", chartInstance->c2_Brake_pressure, 0,
    0U, 0U, 0U, 0), false);
  sf_mex_setcell(c2_y, 1, c2_c_y);
  c2_d_y = NULL;
  sf_mex_assign(&c2_d_y, sf_mex_create("y", chartInstance->c2_Throttle, 0, 0U,
    0U, 0U, 0), false);
  sf_mex_setcell(c2_y, 2, c2_d_y);
  c2_e_y = NULL;
  sf_mex_assign(&c2_e_y, sf_mex_create("y", chartInstance->c2_debug_lane_viable,
    0, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c2_y, 3, c2_e_y);
  c2_f_y = NULL;
  sf_mex_assign(&c2_f_y, sf_mex_create("y", chartInstance->c2_debug_left_valid,
    0, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c2_y, 4, c2_f_y);
  c2_g_y = NULL;
  sf_mex_assign(&c2_g_y, sf_mex_create("y",
    chartInstance->c2_debug_obstacle_dist, 0, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c2_y, 5, c2_g_y);
  c2_h_y = NULL;
  sf_mex_assign(&c2_h_y, sf_mex_create("y", chartInstance->c2_debug_obstacle_ttc,
    0, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c2_y, 6, c2_h_y);
  c2_i_y = NULL;
  sf_mex_assign(&c2_i_y, sf_mex_create("y", chartInstance->c2_debug_right_valid,
    0, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c2_y, 7, c2_i_y);
  c2_j_y = NULL;
  sf_mex_assign(&c2_j_y, sf_mex_create("y", chartInstance->c2_delta_steer, 0, 0U,
    0U, 0U, 0), false);
  sf_mex_setcell(c2_y, 8, c2_j_y);
  c2_k_y = NULL;
  sf_mex_assign(&c2_k_y, sf_mex_create("y", chartInstance->c2_emergency_flag, 11,
    0U, 0U, 0U, 0), false);
  sf_mex_setcell(c2_y, 9, c2_k_y);
  c2_l_y = NULL;
  sf_mex_assign(&c2_l_y, sf_mex_create("y", chartInstance->c2_lane_change_flag,
    6, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c2_y, 10, c2_l_y);
  c2_m_y = NULL;
  if (!chartInstance->c2_age_not_empty) {
    sf_mex_assign(&c2_m_y, sf_mex_create("y", NULL, 0, 0U, 1U, 0U, 2, 0, 0),
                  false);
  } else {
    sf_mex_assign(&c2_m_y, sf_mex_create("y", &chartInstance->c2_age, 0, 0U, 0U,
      0U, 0), false);
  }

  sf_mex_setcell(c2_y, 11, c2_m_y);
  c2_n_y = NULL;
  if (!chartInstance->c2_age_not_empty) {
    sf_mex_assign(&c2_n_y, sf_mex_create("y", NULL, 0, 0U, 1U, 0U, 2, 0, 0),
                  false);
  } else {
    sf_mex_assign(&c2_n_y, sf_mex_create("y", &chartInstance->c2_backStart, 0,
      0U, 0U, 0U, 0), false);
  }

  sf_mex_setcell(c2_y, 12, c2_n_y);
  c2_o_y = NULL;
  if (!chartInstance->c2_age_not_empty) {
    sf_mex_assign(&c2_o_y, sf_mex_create("y", NULL, 0, 0U, 1U, 0U, 2, 0, 0),
                  false);
  } else {
    sf_mex_assign(&c2_o_y, sf_mex_create("y", &chartInstance->c2_backY, 0, 0U,
      0U, 0U, 0), false);
  }

  sf_mex_setcell(c2_y, 13, c2_o_y);
  c2_p_y = NULL;
  if (!chartInstance->c2_age_not_empty) {
    sf_mex_assign(&c2_p_y, sf_mex_create("y", NULL, 0, 0U, 1U, 0U, 2, 0, 0),
                  false);
  } else {
    sf_mex_assign(&c2_p_y, sf_mex_create("y", &chartInstance->c2_brakeLevel, 0,
      0U, 0U, 0U, 0), false);
  }

  sf_mex_setcell(c2_y, 14, c2_p_y);
  c2_q_y = NULL;
  if (!chartInstance->c2_age_not_empty) {
    sf_mex_assign(&c2_q_y, sf_mex_create("y", NULL, 0, 0U, 1U, 0U, 2, 0, 0),
                  false);
  } else {
    sf_mex_assign(&c2_q_y, sf_mex_create("y", &chartInstance->c2_clearTime, 0,
      0U, 0U, 0U, 0), false);
  }

  sf_mex_setcell(c2_y, 15, c2_q_y);
  c2_r_y = NULL;
  if (!chartInstance->c2_age_not_empty) {
    sf_mex_assign(&c2_r_y, sf_mex_create("y", NULL, 0, 0U, 1U, 0U, 2, 0, 0),
                  false);
  } else {
    sf_mex_assign(&c2_r_y, sf_mex_create("y", &chartInstance->c2_count, 0, 0U,
      0U, 0U, 0), false);
  }

  sf_mex_setcell(c2_y, 16, c2_r_y);
  c2_s_y = NULL;
  if (!chartInstance->c2_age_not_empty) {
    sf_mex_assign(&c2_s_y, sf_mex_create("y", NULL, 0, 0U, 1U, 0U, 2, 0, 0),
                  false);
  } else {
    sf_mex_assign(&c2_s_y, sf_mex_create("y", &chartInstance->c2_firstBrake, 0,
      0U, 0U, 0U, 0), false);
  }

  sf_mex_setcell(c2_y, 17, c2_s_y);
  c2_t_y = NULL;
  if (!chartInstance->c2_age_not_empty) {
    sf_mex_assign(&c2_t_y, sf_mex_create("y", NULL, 0, 0U, 1U, 0U, 2, 0, 0),
                  false);
  } else {
    sf_mex_assign(&c2_t_y, sf_mex_create("y", &chartInstance->c2_gap, 0, 0U, 0U,
      0U, 0), false);
  }

  sf_mex_setcell(c2_y, 18, c2_t_y);
  c2_u_y = NULL;
  if (!chartInstance->c2_age_not_empty) {
    sf_mex_assign(&c2_u_y, sf_mex_create("y", NULL, 0, 0U, 1U, 0U, 2, 0, 0),
                  false);
  } else {
    sf_mex_assign(&c2_u_y, sf_mex_create("y", &chartInstance->c2_hold, 0, 0U, 0U,
      0U, 0), false);
  }

  sf_mex_setcell(c2_y, 19, c2_u_y);
  c2_v_y = NULL;
  if (!chartInstance->c2_age_not_empty) {
    sf_mex_assign(&c2_v_y, sf_mex_create("y", NULL, 0, 0U, 1U, 0U, 2, 0, 0),
                  false);
  } else {
    sf_mex_assign(&c2_v_y, sf_mex_create("y", &chartInstance->c2_lastCmd, 0, 0U,
      0U, 0U, 0), false);
  }

  sf_mex_setcell(c2_y, 20, c2_v_y);
  c2_w_y = NULL;
  if (!chartInstance->c2_age_not_empty) {
    sf_mex_assign(&c2_w_y, sf_mex_create("y", NULL, 0, 0U, 1U, 0U, 2, 0, 0),
                  false);
  } else {
    sf_mex_assign(&c2_w_y, sf_mex_create("y", &chartInstance->c2_lastReject, 0,
      0U, 0U, 0U, 0), false);
  }

  sf_mex_setcell(c2_y, 21, c2_w_y);
  c2_x_y = NULL;
  if (!chartInstance->c2_age_not_empty) {
    sf_mex_assign(&c2_x_y, sf_mex_create("y", NULL, 0, 0U, 1U, 0U, 2, 0, 0),
                  false);
  } else {
    sf_mex_assign(&c2_x_y, sf_mex_create("y", &chartInstance->c2_leftHold, 0, 0U,
      0U, 0U, 0), false);
  }

  sf_mex_setcell(c2_y, 22, c2_x_y);
  c2_y_y = NULL;
  if (!chartInstance->c2_mapStart_not_empty) {
    sf_mex_assign(&c2_y_y, sf_mex_create("y", NULL, 0, 0U, 1U, 0U, 2, 0, 0),
                  false);
  } else {
    sf_mex_assign(&c2_y_y, sf_mex_create("y", &chartInstance->c2_mapStart, 11,
      0U, 0U, 0U, 0), false);
  }

  sf_mex_setcell(c2_y, 23, c2_y_y);
  c2_ab_y = NULL;
  if (!chartInstance->c2_mode_not_empty) {
    sf_mex_assign(&c2_ab_y, sf_mex_create("y", NULL, 0, 0U, 1U, 0U, 2, 0, 0),
                  false);
  } else {
    sf_mex_assign(&c2_ab_y, sf_mex_create("y", &chartInstance->c2_mode, 6, 0U,
      0U, 0U, 0), false);
  }

  sf_mex_setcell(c2_y, 24, c2_ab_y);
  c2_bb_y = NULL;
  if (!chartInstance->c2_age_not_empty) {
    sf_mex_assign(&c2_bb_y, sf_mex_create("y", NULL, 0, 0U, 1U, 0U, 2, 0, 0),
                  false);
  } else {
    sf_mex_assign(&c2_bb_y, sf_mex_create("y", &chartInstance->c2_obsV, 0, 0U,
      0U, 0U, 0), false);
  }

  sf_mex_setcell(c2_y, 25, c2_bb_y);
  c2_cb_y = NULL;
  if (!chartInstance->c2_age_not_empty) {
    sf_mex_assign(&c2_cb_y, sf_mex_create("y", NULL, 0, 0U, 1U, 0U, 2, 0, 0),
                  false);
  } else {
    sf_mex_assign(&c2_cb_y, sf_mex_create("y", &chartInstance->c2_oldKey, 0, 0U,
      0U, 0U, 0), false);
  }

  sf_mex_setcell(c2_y, 26, c2_cb_y);
  c2_db_y = NULL;
  if (!chartInstance->c2_age_not_empty) {
    sf_mex_assign(&c2_db_y, sf_mex_create("y", NULL, 0, 0U, 1U, 0U, 2, 0, 0),
                  false);
  } else {
    sf_mex_assign(&c2_db_y, sf_mex_create("y", &chartInstance->c2_oldR, 0, 0U,
      0U, 0U, 0), false);
  }

  sf_mex_setcell(c2_y, 27, c2_db_y);
  c2_eb_y = NULL;
  if (!chartInstance->c2_age_not_empty) {
    sf_mex_assign(&c2_eb_y, sf_mex_create("y", NULL, 0, 0U, 1U, 0U, 2, 0, 0),
                  false);
  } else {
    sf_mex_assign(&c2_eb_y, sf_mex_create("y", &chartInstance->c2_passS, 0, 0U,
      0U, 0U, 0), false);
  }

  sf_mex_setcell(c2_y, 28, c2_eb_y);
  c2_fb_y = NULL;
  if (!chartInstance->c2_age_not_empty) {
    sf_mex_assign(&c2_fb_y, sf_mex_create("y", NULL, 0, 0U, 1U, 0U, 2, 0, 0),
                  false);
  } else {
    sf_mex_assign(&c2_fb_y, sf_mex_create("y", &chartInstance->c2_planLen, 0, 0U,
      0U, 0U, 0), false);
  }

  sf_mex_setcell(c2_y, 29, c2_fb_y);
  c2_gb_y = NULL;
  if (!chartInstance->c2_age_not_empty) {
    sf_mex_assign(&c2_gb_y, sf_mex_create("y", NULL, 0, 0U, 1U, 0U, 2, 0, 0),
                  false);
  } else {
    sf_mex_assign(&c2_gb_y, sf_mex_create("y", &chartInstance->c2_rate, 0, 0U,
      0U, 0U, 0), false);
  }

  sf_mex_setcell(c2_y, 30, c2_gb_y);
  c2_hb_y = NULL;
  if (!chartInstance->c2_age_not_empty) {
    sf_mex_assign(&c2_hb_y, sf_mex_create("y", NULL, 0, 0U, 1U, 0U, 2, 0, 0),
                  false);
  } else {
    sf_mex_assign(&c2_hb_y, sf_mex_create("y", &chartInstance->c2_returnTime, 0,
      0U, 0U, 0U, 0), false);
  }

  sf_mex_setcell(c2_y, 31, c2_hb_y);
  c2_ib_y = NULL;
  if (!chartInstance->c2_age_not_empty) {
    sf_mex_assign(&c2_ib_y, sf_mex_create("y", NULL, 0, 0U, 1U, 0U, 2, 0, 0),
                  false);
  } else {
    sf_mex_assign(&c2_ib_y, sf_mex_create("y", &chartInstance->c2_rightHold, 0,
      0U, 0U, 0U, 0), false);
  }

  sf_mex_setcell(c2_y, 32, c2_ib_y);
  c2_jb_y = NULL;
  if (!chartInstance->c2_age_not_empty) {
    sf_mex_assign(&c2_jb_y, sf_mex_create("y", NULL, 0, 0U, 1U, 0U, 2, 0, 0),
                  false);
  } else {
    sf_mex_assign(&c2_jb_y, sf_mex_create("y", &chartInstance->c2_seen, 0, 0U,
      0U, 0U, 0), false);
  }

  sf_mex_setcell(c2_y, 33, c2_jb_y);
  c2_kb_y = NULL;
  if (!chartInstance->c2_age_not_empty) {
    sf_mex_assign(&c2_kb_y, sf_mex_create("y", NULL, 0, 0U, 1U, 0U, 2, 0, 0),
                  false);
  } else {
    sf_mex_assign(&c2_kb_y, sf_mex_create("y", &chartInstance->c2_sh, 0, 0U, 0U,
      0U, 0), false);
  }

  sf_mex_setcell(c2_y, 34, c2_kb_y);
  c2_lb_y = NULL;
  if (!chartInstance->c2_age_not_empty) {
    sf_mex_assign(&c2_lb_y, sf_mex_create("y", NULL, 0, 0U, 1U, 0U, 2, 0, 0),
                  false);
  } else {
    sf_mex_assign(&c2_lb_y, sf_mex_create("y", &chartInstance->c2_side, 0, 0U,
      0U, 0U, 0), false);
  }

  sf_mex_setcell(c2_y, 35, c2_lb_y);
  c2_mb_y = NULL;
  if (!chartInstance->c2_age_not_empty) {
    sf_mex_assign(&c2_mb_y, sf_mex_create("y", NULL, 0, 0U, 1U, 0U, 2, 0, 0),
                  false);
  } else {
    sf_mex_assign(&c2_mb_y, sf_mex_create("y", &chartInstance->c2_stable, 0, 0U,
      0U, 0U, 0), false);
  }

  sf_mex_setcell(c2_y, 36, c2_mb_y);
  c2_nb_y = NULL;
  if (!chartInstance->c2_age_not_empty) {
    sf_mex_assign(&c2_nb_y, sf_mex_create("y", NULL, 0, 0U, 1U, 0U, 2, 0, 0),
                  false);
  } else {
    sf_mex_assign(&c2_nb_y, sf_mex_create("y", &chartInstance->c2_sx, 0, 0U, 0U,
      0U, 0), false);
  }

  sf_mex_setcell(c2_y, 37, c2_nb_y);
  c2_ob_y = NULL;
  if (!chartInstance->c2_age_not_empty) {
    sf_mex_assign(&c2_ob_y, sf_mex_create("y", NULL, 0, 0U, 1U, 0U, 2, 0, 0),
                  false);
  } else {
    sf_mex_assign(&c2_ob_y, sf_mex_create("y", &chartInstance->c2_sy, 0, 0U, 0U,
      0U, 0), false);
  }

  sf_mex_setcell(c2_y, 38, c2_ob_y);
  c2_pb_y = NULL;
  if (!chartInstance->c2_mapStart_not_empty) {
    sf_mex_assign(&c2_pb_y, sf_mex_create("y", NULL, 0, 0U, 1U, 0U, 2, 0, 0),
                  false);
  } else {
    sf_mex_assign(&c2_pb_y, sf_mex_create("y", &chartInstance->c2_usedMap, 11,
      0U, 0U, 0U, 0), false);
  }

  sf_mex_setcell(c2_y, 39, c2_pb_y);
  c2_qb_y = NULL;
  if (!chartInstance->c2_age_not_empty) {
    sf_mex_assign(&c2_qb_y, sf_mex_create("y", NULL, 0, 0U, 1U, 0U, 2, 0, 0),
                  false);
  } else {
    sf_mex_assign(&c2_qb_y, sf_mex_create("y", &chartInstance->c2_width, 0, 0U,
      0U, 0U, 0), false);
  }

  sf_mex_setcell(c2_y, 40, c2_qb_y);
  c2_rb_y = NULL;
  sf_mex_assign(&c2_rb_y, sf_mex_create("y",
    &chartInstance->c2_is_active_c2_Experiment_1_cs, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c2_y, 41, c2_rb_y);
  sf_mex_assign(&c2_st, c2_y, false);
  return c2_st;
}

static void set_sim_state_c2_Experiment_1_cs(SFc2_Experiment_1_csInstanceStruct *
  chartInstance, const mxArray *c2_st)
{
  const mxArray *c2_u;
  chartInstance->c2_doneDoubleBufferReInit = true;
  c2_u = sf_mex_dup(c2_st);
  *chartInstance->c2_Auto_GearShift = c2_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c2_u, 0)), "Auto_GearShift");
  *chartInstance->c2_Brake_pressure = c2_c_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c2_u, 1)), "Brake_pressure");
  *chartInstance->c2_Throttle = c2_c_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c2_u, 2)), "Throttle");
  *chartInstance->c2_debug_lane_viable = c2_c_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c2_u, 3)), "debug_lane_viable");
  *chartInstance->c2_debug_left_valid = c2_c_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c2_u, 4)), "debug_left_valid");
  *chartInstance->c2_debug_obstacle_dist = c2_c_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c2_u, 5)), "debug_obstacle_dist");
  *chartInstance->c2_debug_obstacle_ttc = c2_c_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c2_u, 6)), "debug_obstacle_ttc");
  *chartInstance->c2_debug_right_valid = c2_c_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c2_u, 7)), "debug_right_valid");
  *chartInstance->c2_delta_steer = c2_c_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c2_u, 8)), "delta_steer");
  *chartInstance->c2_emergency_flag = c2_e_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c2_u, 9)), "emergency_flag");
  *chartInstance->c2_lane_change_flag = c2_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c2_u, 10)), "lane_change_flag");
  chartInstance->c2_age = c2_g_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c2_u, 11)), "age", &chartInstance->c2_age_not_empty);
  chartInstance->c2_backStart = c2_g_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c2_u, 12)), "backStart",
    &chartInstance->c2_backStart_not_empty);
  chartInstance->c2_backY = c2_g_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c2_u, 13)), "backY", &chartInstance->c2_backY_not_empty);
  chartInstance->c2_brakeLevel = c2_g_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c2_u, 14)), "brakeLevel",
    &chartInstance->c2_brakeLevel_not_empty);
  chartInstance->c2_clearTime = c2_g_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c2_u, 15)), "clearTime",
    &chartInstance->c2_clearTime_not_empty);
  chartInstance->c2_count = c2_g_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c2_u, 16)), "count", &chartInstance->c2_count_not_empty);
  chartInstance->c2_firstBrake = c2_g_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c2_u, 17)), "firstBrake",
    &chartInstance->c2_firstBrake_not_empty);
  chartInstance->c2_gap = c2_g_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c2_u, 18)), "gap", &chartInstance->c2_gap_not_empty);
  chartInstance->c2_hold = c2_g_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c2_u, 19)), "hold", &chartInstance->c2_hold_not_empty);
  chartInstance->c2_lastCmd = c2_g_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c2_u, 20)), "lastCmd", &chartInstance->c2_lastCmd_not_empty);
  chartInstance->c2_lastReject = c2_g_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c2_u, 21)), "lastReject",
    &chartInstance->c2_lastReject_not_empty);
  chartInstance->c2_leftHold = c2_g_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c2_u, 22)), "leftHold",
    &chartInstance->c2_leftHold_not_empty);
  chartInstance->c2_mapStart = c2_i_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c2_u, 23)), "mapStart",
    &chartInstance->c2_mapStart_not_empty);
  chartInstance->c2_mode = c2_k_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c2_u, 24)), "mode", &chartInstance->c2_mode_not_empty);
  chartInstance->c2_obsV = c2_g_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c2_u, 25)), "obsV", &chartInstance->c2_obsV_not_empty);
  chartInstance->c2_oldKey = c2_g_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c2_u, 26)), "oldKey", &chartInstance->c2_oldKey_not_empty);
  chartInstance->c2_oldR = c2_g_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c2_u, 27)), "oldR", &chartInstance->c2_oldR_not_empty);
  chartInstance->c2_passS = c2_g_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c2_u, 28)), "passS", &chartInstance->c2_passS_not_empty);
  chartInstance->c2_planLen = c2_g_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c2_u, 29)), "planLen", &chartInstance->c2_planLen_not_empty);
  chartInstance->c2_rate = c2_g_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c2_u, 30)), "rate", &chartInstance->c2_rate_not_empty);
  chartInstance->c2_returnTime = c2_g_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c2_u, 31)), "returnTime",
    &chartInstance->c2_returnTime_not_empty);
  chartInstance->c2_rightHold = c2_g_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c2_u, 32)), "rightHold",
    &chartInstance->c2_rightHold_not_empty);
  chartInstance->c2_seen = c2_g_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c2_u, 33)), "seen", &chartInstance->c2_seen_not_empty);
  chartInstance->c2_sh = c2_g_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c2_u, 34)), "sh", &chartInstance->c2_sh_not_empty);
  chartInstance->c2_side = c2_g_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c2_u, 35)), "side", &chartInstance->c2_side_not_empty);
  chartInstance->c2_stable = c2_g_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c2_u, 36)), "stable", &chartInstance->c2_stable_not_empty);
  chartInstance->c2_sx = c2_g_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c2_u, 37)), "sx", &chartInstance->c2_sx_not_empty);
  chartInstance->c2_sy = c2_g_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c2_u, 38)), "sy", &chartInstance->c2_sy_not_empty);
  chartInstance->c2_usedMap = c2_i_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c2_u, 39)), "usedMap", &chartInstance->c2_usedMap_not_empty);
  chartInstance->c2_width = c2_g_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c2_u, 40)), "width", &chartInstance->c2_width_not_empty);
  chartInstance->c2_is_active_c2_Experiment_1_cs = c2_m_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c2_u, 41)),
     "is_active_c2_Experiment_1_cs");
  sf_mex_destroy(&c2_u);
  sf_mex_destroy(&c2_st);
}

static void sf_gateway_c2_Experiment_1_cs(SFc2_Experiment_1_csInstanceStruct
  *chartInstance)
{
  static char_T c2_cv[31] = { 'C', 'o', 'd', 'e', 'r', ':', 't', 'o', 'o', 'l',
    'b', 'o', 'x', ':', 'p', 'o', 'w', 'e', 'r', '_', 'd', 'o', 'm', 'a', 'i',
    'n', 'E', 'r', 'r', 'o', 'r' };

  PRESCAN_LMS_MESSAGE c2_b_LMS_Data[1600];
  PRESCAN_LMS_MESSAGE c2_rv[1600];
  emlrtStack c2_b_st;
  emlrtStack c2_c_st;
  emlrtStack c2_d_st;
  emlrtStack c2_st = { NULL,           /* site */
    NULL,                              /* tls */
    NULL                               /* prev */
  };

  real_T c2_b_TIS1_DopplerVelocity[32];
  real_T c2_b_TIS1_Range[32];
  real_T c2_b_TIS1_TargetID[32];
  real_T c2_b_TIS1_Theta[32];
  real_T c2_b_TIS2_DopplerVelocity[32];
  real_T c2_b_TIS2_Range[32];
  real_T c2_b_TIS2_TargetID[32];
  real_T c2_b_TIS2_Theta[32];
  real_T c2_a;
  real_T c2_a1;
  real_T c2_a2;
  real_T c2_ab_a;
  real_T c2_ab_b;
  real_T c2_ab_varargin_2;
  real_T c2_ab_x;
  real_T c2_ab_y;
  real_T c2_ac_x;
  real_T c2_ac_y;
  real_T c2_ad_x;
  real_T c2_ad_y;
  real_T c2_ae_x;
  real_T c2_ae_y;
  real_T c2_af_x;
  real_T c2_af_y;
  real_T c2_ag_x;
  real_T c2_ag_y;
  real_T c2_ah_x;
  real_T c2_ah_y;
  real_T c2_ai_y;
  real_T c2_amp;
  real_T c2_b;
  real_T c2_b1;
  real_T c2_b2;
  real_T c2_b_Brake_pressure;
  real_T c2_b_Throttle;
  real_T c2_b_a;
  real_T c2_b_a1;
  real_T c2_b_a2;
  real_T c2_b_b1;
  real_T c2_b_b2;
  real_T c2_b_c;
  real_T c2_b_center;
  real_T c2_b_d1;
  real_T c2_b_d2;
  real_T c2_b_debug_lane_viable;
  real_T c2_b_debug_left_valid;
  real_T c2_b_debug_obstacle_dist;
  real_T c2_b_debug_obstacle_ttc;
  real_T c2_b_debug_right_valid;
  real_T c2_b_delta_steer;
  real_T c2_b_heading;
  real_T c2_b_k1;
  real_T c2_b_k2;
  real_T c2_b_leftW;
  real_T c2_b_maxval;
  real_T c2_b_minval;
  real_T c2_b_nLines;
  real_T c2_b_nValid;
  real_T c2_b_o1;
  real_T c2_b_o2;
  real_T c2_b_ok1;
  real_T c2_b_ok2;
  real_T c2_b_oy1;
  real_T c2_b_oy2;
  real_T c2_b_pf_brake;
  real_T c2_b_pf_steer;
  real_T c2_b_pf_throttle;
  real_T c2_b_r1;
  real_T c2_b_r2;
  real_T c2_b_rightW;
  real_T c2_b_t1;
  real_T c2_b_t2;
  real_T c2_b_v;
  real_T c2_b_varargin_1;
  real_T c2_b_varargin_2;
  real_T c2_b_x;
  real_T c2_b_x_veh;
  real_T c2_b_y;
  real_T c2_b_y_veh;
  real_T c2_b_yaw_rate;
  real_T c2_bb_a;
  real_T c2_bb_b;
  real_T c2_bb_varargin_2;
  real_T c2_bb_x;
  real_T c2_bb_y;
  real_T c2_bc_x;
  real_T c2_bc_y;
  real_T c2_bd_x;
  real_T c2_bd_y;
  real_T c2_be_x;
  real_T c2_be_y;
  real_T c2_bf_x;
  real_T c2_bf_y;
  real_T c2_bg_x;
  real_T c2_bg_y;
  real_T c2_bh_x;
  real_T c2_bh_y;
  real_T c2_bi_y;
  real_T c2_c;
  real_T c2_c_a;
  real_T c2_c_b;
  real_T c2_c_c;
  real_T c2_c_maxval;
  real_T c2_c_minval;
  real_T c2_c_varargin_1;
  real_T c2_c_varargin_2;
  real_T c2_c_x;
  real_T c2_c_y;
  real_T c2_cb_a;
  real_T c2_cb_b;
  real_T c2_cb_varargin_2;
  real_T c2_cb_x;
  real_T c2_cb_y;
  real_T c2_cc_x;
  real_T c2_cc_y;
  real_T c2_cd_x;
  real_T c2_cd_y;
  real_T c2_ce_x;
  real_T c2_ce_y;
  real_T c2_center;
  real_T c2_cf_x;
  real_T c2_cf_y;
  real_T c2_cg_x;
  real_T c2_cg_y;
  real_T c2_ch_x;
  real_T c2_ch_y;
  real_T c2_choice;
  real_T c2_ci_y;
  real_T c2_cmd;
  real_T c2_curv;
  real_T c2_d;
  real_T c2_d1;
  real_T c2_d2;
  real_T c2_d_a;
  real_T c2_d_b;
  real_T c2_d_c;
  real_T c2_d_maxval;
  real_T c2_d_minval;
  real_T c2_d_varargin_1;
  real_T c2_d_varargin_2;
  real_T c2_d_x;
  real_T c2_d_y;
  real_T c2_db_a;
  real_T c2_db_b;
  real_T c2_db_varargin_2;
  real_T c2_db_x;
  real_T c2_db_y;
  real_T c2_dc_x;
  real_T c2_dc_y;
  real_T c2_dd_x;
  real_T c2_dd_y;
  real_T c2_de_x;
  real_T c2_de_y;
  real_T c2_dest;
  real_T c2_df_x;
  real_T c2_df_y;
  real_T c2_dg_x;
  real_T c2_dg_y;
  real_T c2_dh_x;
  real_T c2_dh_y;
  real_T c2_di_y;
  real_T c2_dstStop;
  real_T c2_e_a;
  real_T c2_e_b;
  real_T c2_e_c;
  real_T c2_e_maxval;
  real_T c2_e_minval;
  real_T c2_e_varargin_1;
  real_T c2_e_varargin_2;
  real_T c2_e_x;
  real_T c2_e_y;
  real_T c2_eb_a;
  real_T c2_eb_b;
  real_T c2_eb_varargin_2;
  real_T c2_eb_x;
  real_T c2_eb_y;
  real_T c2_ec_x;
  real_T c2_ec_y;
  real_T c2_ed_x;
  real_T c2_ed_y;
  real_T c2_ee_x;
  real_T c2_ee_y;
  real_T c2_ef_x;
  real_T c2_ef_y;
  real_T c2_eg_x;
  real_T c2_eg_y;
  real_T c2_eh_x;
  real_T c2_eh_y;
  real_T c2_ei_y;
  real_T c2_err;
  real_T c2_errH;
  real_T c2_f_a;
  real_T c2_f_b;
  real_T c2_f_c;
  real_T c2_f_maxval;
  real_T c2_f_minval;
  real_T c2_f_varargin_1;
  real_T c2_f_varargin_2;
  real_T c2_f_x;
  real_T c2_f_y;
  real_T c2_fb_a;
  real_T c2_fb_b;
  real_T c2_fb_varargin_2;
  real_T c2_fb_x;
  real_T c2_fb_y;
  real_T c2_fc_x;
  real_T c2_fc_y;
  real_T c2_fd_x;
  real_T c2_fd_y;
  real_T c2_fe_x;
  real_T c2_fe_y;
  real_T c2_ff_x;
  real_T c2_ff_y;
  real_T c2_fg_x;
  real_T c2_fg_y;
  real_T c2_fh_x;
  real_T c2_fh_y;
  real_T c2_fi_y;
  real_T c2_fromS;
  real_T c2_g_a;
  real_T c2_g_b;
  real_T c2_g_c;
  real_T c2_g_minval;
  real_T c2_g_varargin_1;
  real_T c2_g_varargin_2;
  real_T c2_g_x;
  real_T c2_g_y;
  real_T c2_gas;
  real_T c2_gb_a;
  real_T c2_gb_b;
  real_T c2_gb_varargin_2;
  real_T c2_gb_x;
  real_T c2_gb_y;
  real_T c2_gc_x;
  real_T c2_gc_y;
  real_T c2_gd_x;
  real_T c2_gd_y;
  real_T c2_ge_x;
  real_T c2_ge_y;
  real_T c2_gf_x;
  real_T c2_gf_y;
  real_T c2_gg_x;
  real_T c2_gg_y;
  real_T c2_gh_x;
  real_T c2_gh_y;
  real_T c2_gi_y;
  real_T c2_h;
  real_T c2_h_a;
  real_T c2_h_b;
  real_T c2_h_varargin_1;
  real_T c2_h_varargin_2;
  real_T c2_h_x;
  real_T c2_h_y;
  real_T c2_hb_a;
  real_T c2_hb_b;
  real_T c2_hb_varargin_2;
  real_T c2_hb_x;
  real_T c2_hb_y;
  real_T c2_hc_x;
  real_T c2_hc_y;
  real_T c2_hd_x;
  real_T c2_hd_y;
  real_T c2_he_x;
  real_T c2_he_y;
  real_T c2_hf_x;
  real_T c2_hf_y;
  real_T c2_hg_x;
  real_T c2_hg_y;
  real_T c2_hh_x;
  real_T c2_hh_y;
  real_T c2_hi_y;
  real_T c2_i_a;
  real_T c2_i_b;
  real_T c2_i_varargin_2;
  real_T c2_i_x;
  real_T c2_i_y;
  real_T c2_ib_a;
  real_T c2_ib_b;
  real_T c2_ib_varargin_2;
  real_T c2_ib_x;
  real_T c2_ib_y;
  real_T c2_ic_x;
  real_T c2_ic_y;
  real_T c2_id_x;
  real_T c2_id_y;
  real_T c2_ie_x;
  real_T c2_ie_y;
  real_T c2_if_x;
  real_T c2_if_y;
  real_T c2_ig_x;
  real_T c2_ig_y;
  real_T c2_ih_x;
  real_T c2_ih_y;
  real_T c2_ii_y;
  real_T c2_j_a;
  real_T c2_j_b;
  real_T c2_j_varargin_2;
  real_T c2_j_x;
  real_T c2_j_y;
  real_T c2_jb_a;
  real_T c2_jb_b;
  real_T c2_jb_varargin_2;
  real_T c2_jb_x;
  real_T c2_jb_y;
  real_T c2_jc_x;
  real_T c2_jc_y;
  real_T c2_jd_x;
  real_T c2_jd_y;
  real_T c2_je_x;
  real_T c2_je_y;
  real_T c2_jf_x;
  real_T c2_jf_y;
  real_T c2_jg_x;
  real_T c2_jg_y;
  real_T c2_jh_x;
  real_T c2_jh_y;
  real_T c2_ji_y;
  real_T c2_k;
  real_T c2_k1;
  real_T c2_k2;
  real_T c2_k_a;
  real_T c2_k_b;
  real_T c2_k_varargin_2;
  real_T c2_k_x;
  real_T c2_k_y;
  real_T c2_kb_a;
  real_T c2_kb_b;
  real_T c2_kb_varargin_2;
  real_T c2_kb_x;
  real_T c2_kb_y;
  real_T c2_kc_x;
  real_T c2_kc_y;
  real_T c2_kd_x;
  real_T c2_kd_y;
  real_T c2_ke_x;
  real_T c2_ke_y;
  real_T c2_key;
  real_T c2_kf_x;
  real_T c2_kf_y;
  real_T c2_kg_x;
  real_T c2_kg_y;
  real_T c2_kh_x;
  real_T c2_kh_y;
  real_T c2_ki_y;
  real_T c2_l_a;
  real_T c2_l_b;
  real_T c2_l_varargin_2;
  real_T c2_l_x;
  real_T c2_l_y;
  real_T c2_lane;
  real_T c2_lb_a;
  real_T c2_lb_b;
  real_T c2_lb_x;
  real_T c2_lb_y;
  real_T c2_lc_x;
  real_T c2_lc_y;
  real_T c2_ld_x;
  real_T c2_ld_y;
  real_T c2_le_x;
  real_T c2_le_y;
  real_T c2_leftW;
  real_T c2_lf_x;
  real_T c2_lf_y;
  real_T c2_lg_x;
  real_T c2_lg_y;
  real_T c2_lh_x;
  real_T c2_lh_y;
  real_T c2_li_y;
  real_T c2_look;
  real_T c2_m_a;
  real_T c2_m_b;
  real_T c2_m_varargin_2;
  real_T c2_m_x;
  real_T c2_m_y;
  real_T c2_mapCenter;
  real_T c2_maxval;
  real_T c2_mb_a;
  real_T c2_mb_b;
  real_T c2_mb_x;
  real_T c2_mb_y;
  real_T c2_mc_x;
  real_T c2_mc_y;
  real_T c2_md_x;
  real_T c2_md_y;
  real_T c2_me_x;
  real_T c2_me_y;
  real_T c2_meas;
  real_T c2_mf_x;
  real_T c2_mf_y;
  real_T c2_mg_x;
  real_T c2_mg_y;
  real_T c2_mh_x;
  real_T c2_mh_y;
  real_T c2_mi_y;
  real_T c2_minval;
  real_T c2_nLines;
  real_T c2_nValid;
  real_T c2_n_a;
  real_T c2_n_b;
  real_T c2_n_varargin_2;
  real_T c2_n_x;
  real_T c2_n_y;
  real_T c2_nb_a;
  real_T c2_nb_x;
  real_T c2_nb_y;
  real_T c2_nc_x;
  real_T c2_nc_y;
  real_T c2_nd_x;
  real_T c2_nd_y;
  real_T c2_ne_x;
  real_T c2_ne_y;
  real_T c2_nf_x;
  real_T c2_nf_y;
  real_T c2_ng_x;
  real_T c2_ng_y;
  real_T c2_nh_x;
  real_T c2_nh_y;
  real_T c2_ni_y;
  real_T c2_o1;
  real_T c2_o2;
  real_T c2_o_a;
  real_T c2_o_b;
  real_T c2_o_varargin_2;
  real_T c2_o_x;
  real_T c2_o_y;
  real_T c2_ob_a;
  real_T c2_ob_x;
  real_T c2_ob_y;
  real_T c2_oc_x;
  real_T c2_oc_y;
  real_T c2_od_x;
  real_T c2_od_y;
  real_T c2_oe_x;
  real_T c2_oe_y;
  real_T c2_of_x;
  real_T c2_of_y;
  real_T c2_og_x;
  real_T c2_og_y;
  real_T c2_oh_y;
  real_T c2_oi_y;
  real_T c2_ok1;
  real_T c2_ok2;
  real_T c2_origin;
  real_T c2_oy1;
  real_T c2_oy2;
  real_T c2_p_a;
  real_T c2_p_b;
  real_T c2_p_varargin_2;
  real_T c2_p_x;
  real_T c2_p_y;
  real_T c2_pb_a;
  real_T c2_pb_x;
  real_T c2_pb_y;
  real_T c2_pc_x;
  real_T c2_pc_y;
  real_T c2_pd_x;
  real_T c2_pd_y;
  real_T c2_pe_x;
  real_T c2_pe_y;
  real_T c2_pf_x;
  real_T c2_pf_y;
  real_T c2_pg_x;
  real_T c2_pg_y;
  real_T c2_ph_y;
  real_T c2_pi_y;
  real_T c2_pressure;
  real_T c2_psi;
  real_T c2_px;
  real_T c2_py;
  real_T c2_q_a;
  real_T c2_q_b;
  real_T c2_q_varargin_2;
  real_T c2_q_x;
  real_T c2_q_y;
  real_T c2_qb_a;
  real_T c2_qb_x;
  real_T c2_qb_y;
  real_T c2_qc_x;
  real_T c2_qc_y;
  real_T c2_qd_x;
  real_T c2_qd_y;
  real_T c2_qe_x;
  real_T c2_qe_y;
  real_T c2_qf_x;
  real_T c2_qf_y;
  real_T c2_qg_x;
  real_T c2_qg_y;
  real_T c2_qh_y;
  real_T c2_qi_y;
  real_T c2_r1;
  real_T c2_r2;
  real_T c2_r_a;
  real_T c2_r_b;
  real_T c2_r_varargin_2;
  real_T c2_r_x;
  real_T c2_r_y;
  real_T c2_radial;
  real_T c2_rb_a;
  real_T c2_rb_x;
  real_T c2_rb_y;
  real_T c2_rc_x;
  real_T c2_rc_y;
  real_T c2_rd_x;
  real_T c2_rd_y;
  real_T c2_re_x;
  real_T c2_re_y;
  real_T c2_reason;
  real_T c2_refY;
  real_T c2_rf_x;
  real_T c2_rf_y;
  real_T c2_rg_x;
  real_T c2_rg_y;
  real_T c2_rh_y;
  real_T c2_ri_y;
  real_T c2_rightW;
  real_T c2_s;
  real_T c2_s_a;
  real_T c2_s_b;
  real_T c2_s_varargin_2;
  real_T c2_s_x;
  real_T c2_s_y;
  real_T c2_sb_a;
  real_T c2_sb_x;
  real_T c2_sb_y;
  real_T c2_sc_x;
  real_T c2_sc_y;
  real_T c2_scoreL;
  real_T c2_scoreR;
  real_T c2_sd_x;
  real_T c2_sd_y;
  real_T c2_se_x;
  real_T c2_se_y;
  real_T c2_second;
  real_T c2_sf_x;
  real_T c2_sf_y;
  real_T c2_sg_x;
  real_T c2_sg_y;
  real_T c2_sh_y;
  real_T c2_si_y;
  real_T c2_slope;
  real_T c2_speed;
  real_T c2_startY;
  real_T c2_stopDist;
  real_T c2_t1;
  real_T c2_t2;
  real_T c2_t_a;
  real_T c2_t_b;
  real_T c2_t_varargin_2;
  real_T c2_t_x;
  real_T c2_t_y;
  real_T c2_targetGap;
  real_T c2_tb_x;
  real_T c2_tb_y;
  real_T c2_tc_x;
  real_T c2_tc_y;
  real_T c2_td_x;
  real_T c2_td_y;
  real_T c2_te_x;
  real_T c2_te_y;
  real_T c2_tf_x;
  real_T c2_tf_y;
  real_T c2_tg_x;
  real_T c2_tg_y;
  real_T c2_th_y;
  real_T c2_ti_y;
  real_T c2_ttc;
  real_T c2_u;
  real_T c2_u_a;
  real_T c2_u_b;
  real_T c2_u_varargin_2;
  real_T c2_u_x;
  real_T c2_u_y;
  real_T c2_ub_x;
  real_T c2_ub_y;
  real_T c2_uc_x;
  real_T c2_uc_y;
  real_T c2_ud_x;
  real_T c2_ud_y;
  real_T c2_ue_x;
  real_T c2_ue_y;
  real_T c2_uf_x;
  real_T c2_uf_y;
  real_T c2_ug_x;
  real_T c2_ug_y;
  real_T c2_uh_y;
  real_T c2_ui_y;
  real_T c2_v_a;
  real_T c2_v_b;
  real_T c2_v_varargin_2;
  real_T c2_v_x;
  real_T c2_v_y;
  real_T c2_varargin_1;
  real_T c2_varargin_2;
  real_T c2_vb_x;
  real_T c2_vb_y;
  real_T c2_vc;
  real_T c2_vc_x;
  real_T c2_vc_y;
  real_T c2_vd_x;
  real_T c2_vd_y;
  real_T c2_ve_x;
  real_T c2_ve_y;
  real_T c2_vf_x;
  real_T c2_vf_y;
  real_T c2_vg_x;
  real_T c2_vg_y;
  real_T c2_vh_y;
  real_T c2_vi_y;
  real_T c2_w;
  real_T c2_w_a;
  real_T c2_w_b;
  real_T c2_w_varargin_2;
  real_T c2_w_x;
  real_T c2_w_y;
  real_T c2_wb_x;
  real_T c2_wb_y;
  real_T c2_wc_x;
  real_T c2_wc_y;
  real_T c2_wd_x;
  real_T c2_wd_y;
  real_T c2_we_x;
  real_T c2_we_y;
  real_T c2_wf_x;
  real_T c2_wf_y;
  real_T c2_wg_x;
  real_T c2_wg_y;
  real_T c2_wh_y;
  real_T c2_wi_y;
  real_T c2_x;
  real_T c2_x_a;
  real_T c2_x_b;
  real_T c2_x_varargin_2;
  real_T c2_x_x;
  real_T c2_x_y;
  real_T c2_xb_x;
  real_T c2_xb_y;
  real_T c2_xc_x;
  real_T c2_xc_y;
  real_T c2_xd_x;
  real_T c2_xd_y;
  real_T c2_xe_x;
  real_T c2_xe_y;
  real_T c2_xf_x;
  real_T c2_xf_y;
  real_T c2_xg_x;
  real_T c2_xg_y;
  real_T c2_xh_y;
  real_T c2_y;
  real_T c2_y_a;
  real_T c2_y_b;
  real_T c2_y_varargin_2;
  real_T c2_y_x;
  real_T c2_y_y;
  real_T c2_yb_x;
  real_T c2_yb_y;
  real_T c2_yc_x;
  real_T c2_yc_y;
  real_T c2_yd_x;
  real_T c2_yd_y;
  real_T c2_ye_x;
  real_T c2_ye_y;
  real_T c2_yf_x;
  real_T c2_yf_y;
  real_T c2_yg_x;
  real_T c2_yg_y;
  real_T c2_yh_y;
  int32_T c2_b_lane_change_flag;
  int32_T c2_i;
  int32_T c2_i1;
  int32_T c2_i10;
  int32_T c2_i11;
  int32_T c2_i12;
  int32_T c2_i13;
  int32_T c2_i14;
  int32_T c2_i15;
  int32_T c2_i16;
  int32_T c2_i17;
  int32_T c2_i18;
  int32_T c2_i19;
  int32_T c2_i2;
  int32_T c2_i3;
  int32_T c2_i4;
  int32_T c2_i5;
  int32_T c2_i6;
  int32_T c2_i7;
  int32_T c2_i8;
  int32_T c2_i9;
  boolean_T c2_active;
  boolean_T c2_b10;
  boolean_T c2_b11;
  boolean_T c2_b12;
  boolean_T c2_b3;
  boolean_T c2_b4;
  boolean_T c2_b5;
  boolean_T c2_b6;
  boolean_T c2_b7;
  boolean_T c2_b8;
  boolean_T c2_b9;
  boolean_T c2_b_b;
  boolean_T c2_b_emergency_flag;
  boolean_T c2_b_hostOK;
  boolean_T c2_blindStop;
  boolean_T c2_c_b1;
  boolean_T c2_c_b2;
  boolean_T c2_guard1 = false;
  boolean_T c2_guard2 = false;
  boolean_T c2_guard3 = false;
  boolean_T c2_hostOK;
  boolean_T c2_innerOK;
  boolean_T c2_leftOK;
  boolean_T c2_mapUsed;
  boolean_T c2_partial;
  boolean_T c2_rightOK;
  boolean_T c2_separated;
  boolean_T c2_urgent;
  boolean_T c2_viable;
  c2_st.tls = chartInstance->c2_fEmlrtCtx;
  c2_b_st.prev = &c2_st;
  c2_b_st.tls = c2_st.tls;
  c2_c_st.prev = &c2_b_st;
  c2_c_st.tls = c2_b_st.tls;
  c2_d_st.prev = &c2_c_st;
  c2_d_st.tls = c2_c_st.tls;
  chartInstance->c2_JITTransitionAnimation[0] = 0U;
  _sfTime_ = sf_get_time(chartInstance->S);
  covrtSigUpdateFcn(chartInstance->c2_covrtInstance, 16U,
                    *chartInstance->c2_pf_brake);
  covrtSigUpdateFcn(chartInstance->c2_covrtInstance, 15U,
                    *chartInstance->c2_pf_throttle);
  covrtSigUpdateFcn(chartInstance->c2_covrtInstance, 14U,
                    *chartInstance->c2_pf_steer);
  for (c2_i = 0; c2_i < 32; c2_i++) {
    covrtSigUpdateFcn(chartInstance->c2_covrtInstance, 13U,
                      (*chartInstance->c2_TIS2_TargetID)[c2_i]);
  }

  for (c2_i1 = 0; c2_i1 < 32; c2_i1++) {
    covrtSigUpdateFcn(chartInstance->c2_covrtInstance, 12U,
                      (*chartInstance->c2_TIS2_DopplerVelocity)[c2_i1]);
  }

  for (c2_i2 = 0; c2_i2 < 32; c2_i2++) {
    covrtSigUpdateFcn(chartInstance->c2_covrtInstance, 11U,
                      (*chartInstance->c2_TIS2_Theta)[c2_i2]);
  }

  for (c2_i3 = 0; c2_i3 < 32; c2_i3++) {
    covrtSigUpdateFcn(chartInstance->c2_covrtInstance, 10U,
                      (*chartInstance->c2_TIS2_Range)[c2_i3]);
  }

  for (c2_i4 = 0; c2_i4 < 32; c2_i4++) {
    covrtSigUpdateFcn(chartInstance->c2_covrtInstance, 9U,
                      (*chartInstance->c2_TIS1_TargetID)[c2_i4]);
  }

  for (c2_i5 = 0; c2_i5 < 32; c2_i5++) {
    covrtSigUpdateFcn(chartInstance->c2_covrtInstance, 8U,
                      (*chartInstance->c2_TIS1_DopplerVelocity)[c2_i5]);
  }

  for (c2_i6 = 0; c2_i6 < 32; c2_i6++) {
    covrtSigUpdateFcn(chartInstance->c2_covrtInstance, 7U,
                      (*chartInstance->c2_TIS1_Theta)[c2_i6]);
  }

  for (c2_i7 = 0; c2_i7 < 32; c2_i7++) {
    covrtSigUpdateFcn(chartInstance->c2_covrtInstance, 6U,
                      (*chartInstance->c2_TIS1_Range)[c2_i7]);
  }

  covrtSigUpdateFcn(chartInstance->c2_covrtInstance, 4U,
                    *chartInstance->c2_yaw_rate);
  covrtSigUpdateFcn(chartInstance->c2_covrtInstance, 3U,
                    *chartInstance->c2_heading);
  covrtSigUpdateFcn(chartInstance->c2_covrtInstance, 2U,
                    *chartInstance->c2_y_veh);
  covrtSigUpdateFcn(chartInstance->c2_covrtInstance, 1U,
                    *chartInstance->c2_x_veh);
  covrtSigUpdateFcn(chartInstance->c2_covrtInstance, 0U, *chartInstance->c2_v);
  chartInstance->c2_sfEvent = CALL_EVENT;
  c2_b_v = *chartInstance->c2_v;
  c2_b_x_veh = *chartInstance->c2_x_veh;
  c2_b_y_veh = *chartInstance->c2_y_veh;
  c2_b_heading = *chartInstance->c2_heading;
  c2_b_yaw_rate = *chartInstance->c2_yaw_rate;
  c2_i8 = 0;
  for (c2_i9 = 0; c2_i9 < 200; c2_i9++) {
    for (c2_i11 = 0; c2_i11 < 8; c2_i11++) {
      c2_rv[c2_i11 + c2_i8].HEADER.valid = *(boolean_T *)&((char_T *)
        (PRESCAN_HEADER *)&((char_T *)(PRESCAN_LMS_MESSAGE *)&((char_T *)
        chartInstance->c2_LMS_Data)[48 * (int32_T)(c2_i11 + c2_i8)])[0])[0];
      c2_rv[c2_i11 + c2_i8].HEADER.timestamp = *(real_T *)&((char_T *)
        (PRESCAN_HEADER *)&((char_T *)(PRESCAN_LMS_MESSAGE *)&((char_T *)
        chartInstance->c2_LMS_Data)[48 * (int32_T)(c2_i11 + c2_i8)])[0])[8];
      c2_rv[c2_i11 + c2_i8].DATA.X = *(real_T *)&((char_T *)(PRESCAN_LMS_DATA *)
        &((char_T *)(PRESCAN_LMS_MESSAGE *)&((char_T *)
        chartInstance->c2_LMS_Data)[48 * (int32_T)(c2_i11 + c2_i8)])[16])[0];
      c2_rv[c2_i11 + c2_i8].DATA.Y = *(real_T *)&((char_T *)(PRESCAN_LMS_DATA *)
        &((char_T *)(PRESCAN_LMS_MESSAGE *)&((char_T *)
        chartInstance->c2_LMS_Data)[48 * (int32_T)(c2_i11 + c2_i8)])[16])[8];
      c2_rv[c2_i11 + c2_i8].DATA.Z = *(real_T *)&((char_T *)(PRESCAN_LMS_DATA *)
        &((char_T *)(PRESCAN_LMS_MESSAGE *)&((char_T *)
        chartInstance->c2_LMS_Data)[48 * (int32_T)(c2_i11 + c2_i8)])[16])[16];
      c2_rv[c2_i11 + c2_i8].DATA.Curvature = *(real_T *)&((char_T *)
        (PRESCAN_LMS_DATA *)&((char_T *)(PRESCAN_LMS_MESSAGE *)&((char_T *)
        chartInstance->c2_LMS_Data)[48 * (int32_T)(c2_i11 + c2_i8)])[16])[24];
    }

    c2_i8 += 8;
  }

  for (c2_i10 = 0; c2_i10 < 1600; c2_i10++) {
    c2_b_LMS_Data[c2_i10] = c2_rv[c2_i10];
  }

  for (c2_i12 = 0; c2_i12 < 32; c2_i12++) {
    c2_b_TIS1_Range[c2_i12] = (*chartInstance->c2_TIS1_Range)[c2_i12];
  }

  for (c2_i13 = 0; c2_i13 < 32; c2_i13++) {
    c2_b_TIS1_Theta[c2_i13] = (*chartInstance->c2_TIS1_Theta)[c2_i13];
  }

  for (c2_i14 = 0; c2_i14 < 32; c2_i14++) {
    c2_b_TIS1_DopplerVelocity[c2_i14] = (*chartInstance->c2_TIS1_DopplerVelocity)
      [c2_i14];
  }

  for (c2_i15 = 0; c2_i15 < 32; c2_i15++) {
    c2_b_TIS1_TargetID[c2_i15] = (*chartInstance->c2_TIS1_TargetID)[c2_i15];
  }

  for (c2_i16 = 0; c2_i16 < 32; c2_i16++) {
    c2_b_TIS2_Range[c2_i16] = (*chartInstance->c2_TIS2_Range)[c2_i16];
  }

  for (c2_i17 = 0; c2_i17 < 32; c2_i17++) {
    c2_b_TIS2_Theta[c2_i17] = (*chartInstance->c2_TIS2_Theta)[c2_i17];
  }

  for (c2_i18 = 0; c2_i18 < 32; c2_i18++) {
    c2_b_TIS2_DopplerVelocity[c2_i18] = (*chartInstance->c2_TIS2_DopplerVelocity)
      [c2_i18];
  }

  for (c2_i19 = 0; c2_i19 < 32; c2_i19++) {
    c2_b_TIS2_TargetID[c2_i19] = (*chartInstance->c2_TIS2_TargetID)[c2_i19];
  }

  c2_b_pf_steer = *chartInstance->c2_pf_steer;
  c2_b_pf_throttle = *chartInstance->c2_pf_throttle;
  c2_b_pf_brake = *chartInstance->c2_pf_brake;
  covrtEmlFcnEval(chartInstance->c2_covrtInstance, 4U, 0, 0);
  if (covrtEmlIfEval(chartInstance->c2_covrtInstance, 4U, 0, 0,
                     !chartInstance->c2_mode_not_empty)) {
    chartInstance->c2_lastReject = 0.0;
    chartInstance->c2_lastReject_not_empty = true;
    chartInstance->c2_firstBrake = 0.0;
    chartInstance->c2_firstBrake_not_empty = true;
    chartInstance->c2_usedMap = false;
    chartInstance->c2_usedMap_not_empty = true;
    c2_x = c2_b_x_veh;
    c2_b_x = c2_x;
    c2_c_x = c2_b_x;
    c2_f_y = muDoubleScalarAbs(c2_c_x);
    if (covrtEmlCondEval(chartInstance->c2_covrtInstance, 4U, 0, 0, c2_f_y < 1.0))
    {
      c2_d_x = c2_b_y_veh + 1.75;
      c2_e_x = c2_d_x;
      c2_f_x = c2_e_x;
      c2_g_y = muDoubleScalarAbs(c2_f_x);
      if (covrtEmlCondEval(chartInstance->c2_covrtInstance, 4U, 0, 1, c2_g_y <
                           0.25)) {
        c2_b_b = true;
      } else {
        c2_b_b = false;
      }
    } else {
      c2_b_b = false;
    }

    chartInstance->c2_mapStart = covrtEmlMcdcEval
      (chartInstance->c2_covrtInstance, 4U, 0, 0, c2_b_b);
    chartInstance->c2_mapStart_not_empty = true;
    chartInstance->c2_passS = 0.0;
    chartInstance->c2_passS_not_empty = true;
    chartInstance->c2_obsV = 0.0;
    chartInstance->c2_obsV_not_empty = true;
    chartInstance->c2_backStart = 0.0;
    chartInstance->c2_backStart_not_empty = true;
    chartInstance->c2_backY = 0.0;
    chartInstance->c2_backY_not_empty = true;
    chartInstance->c2_returnTime = 0.0;
    chartInstance->c2_returnTime_not_empty = true;
    chartInstance->c2_leftHold = 0.0;
    chartInstance->c2_leftHold_not_empty = true;
    chartInstance->c2_rightHold = 0.0;
    chartInstance->c2_rightHold_not_empty = true;
    chartInstance->c2_mode = 0;
    chartInstance->c2_mode_not_empty = true;
    chartInstance->c2_side = 0.0;
    chartInstance->c2_side_not_empty = true;
    chartInstance->c2_count = 0.0;
    chartInstance->c2_count_not_empty = true;
    chartInstance->c2_sx = 0.0;
    chartInstance->c2_sx_not_empty = true;
    chartInstance->c2_sy = 0.0;
    chartInstance->c2_sy_not_empty = true;
    chartInstance->c2_sh = 0.0;
    chartInstance->c2_sh_not_empty = true;
    chartInstance->c2_width = 3.5;
    chartInstance->c2_width_not_empty = true;
    chartInstance->c2_planLen = 42.0;
    chartInstance->c2_planLen_not_empty = true;
    chartInstance->c2_lastCmd = 0.0;
    chartInstance->c2_lastCmd_not_empty = true;
    chartInstance->c2_oldKey = 0.0;
    chartInstance->c2_oldKey_not_empty = true;
    chartInstance->c2_oldR = 1.0E+6;
    chartInstance->c2_oldR_not_empty = true;
    chartInstance->c2_age = 0.0;
    chartInstance->c2_age_not_empty = true;
    chartInstance->c2_rate = 0.0;
    chartInstance->c2_rate_not_empty = true;
    chartInstance->c2_gap = 1.0E+6;
    chartInstance->c2_gap_not_empty = true;
    chartInstance->c2_seen = 0.0;
    chartInstance->c2_seen_not_empty = true;
    chartInstance->c2_hold = 0.0;
    chartInstance->c2_hold_not_empty = true;
    chartInstance->c2_brakeLevel = 0.0;
    chartInstance->c2_brakeLevel_not_empty = true;
    chartInstance->c2_clearTime = 0.0;
    chartInstance->c2_clearTime_not_empty = true;
    chartInstance->c2_stable = 0.0;
    chartInstance->c2_stable_not_empty = true;
  }

  c2_varargin_2 = c2_b_v;
  c2_y = c2_varargin_2;
  c2_b_y = c2_y;
  c2_c_y = c2_b_y;
  c2_b = c2_c_y;
  c2_d_y = c2_b;
  c2_e_y = c2_d_y;
  c2_speed = muDoubleScalarMax(0.0, c2_e_y);
  c2_px = c2_b_x_veh;
  c2_py = c2_b_y_veh;
  c2_h = c2_b_heading * 3.1415926535897931 / 180.0;
  c2_active = ((real_T)chartInstance->c2_mode >= 2.0);
  if (covrtEmlIfEval(chartInstance->c2_covrtInstance, 4U, 0, 1, covrtEmlMcdcEval
                     (chartInstance->c2_covrtInstance, 4U, 0, 1,
                      !covrtEmlCondEval(chartInstance->c2_covrtInstance, 4U, 0,
         2, c2_active)))) {
    chartInstance->c2_sx = c2_px;
    chartInstance->c2_sy = c2_py;
    chartInstance->c2_sh = c2_h;
  }

  c2_g_x = chartInstance->c2_sh;
  c2_h_x = c2_g_x;
  c2_h_x = muDoubleScalarSin(c2_h_x);
  c2_i_x = chartInstance->c2_sh;
  c2_j_x = c2_i_x;
  c2_j_x = muDoubleScalarCos(c2_j_x);
  c2_s = (c2_px - chartInstance->c2_sx) * c2_h_x + (c2_py - chartInstance->c2_sy)
    * c2_j_x;
  c2_k_x = chartInstance->c2_sh;
  c2_l_x = c2_k_x;
  c2_l_x = muDoubleScalarCos(c2_l_x);
  c2_m_x = chartInstance->c2_sh;
  c2_n_x = c2_m_x;
  c2_n_x = muDoubleScalarSin(c2_n_x);
  c2_h_y = -(c2_px - chartInstance->c2_sx) * c2_l_x + (c2_py -
    chartInstance->c2_sy) * c2_n_x;
  c2_o_x = chartInstance->c2_sh - c2_h;
  c2_p_x = c2_o_x;
  c2_p_x = muDoubleScalarSin(c2_p_x);
  c2_q_x = chartInstance->c2_sh - c2_h;
  c2_r_x = c2_q_x;
  c2_r_x = muDoubleScalarCos(c2_r_x);
  c2_i_y = c2_p_x;
  c2_s_x = c2_r_x;
  c2_a = c2_i_y;
  c2_c_b = c2_s_x;
  c2_j_y = c2_a;
  c2_t_x = c2_c_b;
  c2_psi = muDoubleScalarAtan2(c2_j_y, c2_t_x);
  c2_b_st.site = &c2_emlrtRSI;
  c2_lanes10(chartInstance, &c2_b_st, c2_b_LMS_Data, c2_psi, &c2_hostOK,
             &c2_leftW, &c2_rightW, &c2_center, &c2_nValid, &c2_nLines);
  c2_b_hostOK = c2_hostOK;
  c2_b_leftW = c2_leftW;
  c2_b_rightW = c2_rightW;
  c2_b_center = c2_center;
  c2_b_nValid = c2_nValid;
  c2_b_nLines = c2_nLines;
  c2_mapUsed = false;
  c2_guard1 = false;
  if (!covrtEmlCondEval(chartInstance->c2_covrtInstance, 4U, 0, 3, c2_active)) {
    c2_u_x = c2_px;
    c2_v_x = c2_u_x;
    c2_w_x = c2_v_x;
    c2_k_y = muDoubleScalarAbs(c2_w_x);
    c2_x_x = c2_px;
    c2_y_x = c2_x_x;
    c2_ab_x = c2_y_x;
    c2_l_y = muDoubleScalarAbs(c2_ab_x);
    if (covrtEmlCondEval(chartInstance->c2_covrtInstance, 4U, 0, 4,
                         covrtRelationalopUpdateFcn
                         (chartInstance->c2_covrtInstance, 4U, 0U, 0U, c2_k_y,
                          1.0, -1, 2U, c2_l_y < 1.0))) {
      c2_cb_x = c2_py + 1.75;
      c2_eb_x = c2_cb_x;
      c2_fb_x = c2_eb_x;
      c2_m_y = muDoubleScalarAbs(c2_fb_x);
      c2_ib_x = c2_py + 1.75;
      c2_kb_x = c2_ib_x;
      c2_lb_x = c2_kb_x;
      c2_o_y = muDoubleScalarAbs(c2_lb_x);
      if (covrtEmlCondEval(chartInstance->c2_covrtInstance, 4U, 0, 5,
                           covrtRelationalopUpdateFcn
                           (chartInstance->c2_covrtInstance, 4U, 0U, 1U, c2_m_y,
                            0.25, -1, 2U, c2_o_y < 0.25))) {
        covrtEmlMcdcEval(chartInstance->c2_covrtInstance, 4U, 0, 2, true);
        covrtEmlIfEval(chartInstance->c2_covrtInstance, 4U, 0, 2, true);
        chartInstance->c2_mapStart = true;
      } else {
        c2_guard1 = true;
      }
    } else {
      c2_guard1 = true;
    }
  } else {
    c2_guard1 = true;
  }

  if (c2_guard1) {
    covrtEmlMcdcEval(chartInstance->c2_covrtInstance, 4U, 0, 2, false);
    covrtEmlIfEval(chartInstance->c2_covrtInstance, 4U, 0, 2, false);
  }

  covrtEmlCondEval(chartInstance->c2_covrtInstance, 4U, 0, 6, true);
  c2_guard1 = false;
  c2_guard2 = false;
  c2_guard3 = false;
  if (covrtEmlCondEval(chartInstance->c2_covrtInstance, 4U, 0, 7,
                       chartInstance->c2_mapStart) && covrtEmlCondEval
      (chartInstance->c2_covrtInstance, 4U, 0, 8, covrtRelationalopUpdateFcn
       (chartInstance->c2_covrtInstance, 4U, 0U, 2U, c2_px, -0.1, -1, 5U, c2_px >=
        -0.1)) && covrtEmlCondEval(chartInstance->c2_covrtInstance, 4U, 0, 9,
       covrtRelationalopUpdateFcn(chartInstance->c2_covrtInstance, 4U, 0U, 3U,
        c2_px, 240.0, -1, 2U, c2_px < 240.0))) {
    c2_bb_x = c2_h;
    c2_db_x = c2_bb_x;
    c2_db_x = muDoubleScalarSin(c2_db_x);
    c2_gb_x = c2_db_x - 1.0;
    c2_hb_x = c2_gb_x;
    c2_jb_x = c2_hb_x;
    c2_n_y = muDoubleScalarAbs(c2_jb_x);
    c2_mb_x = c2_h;
    c2_nb_x = c2_mb_x;
    c2_nb_x = muDoubleScalarSin(c2_nb_x);
    c2_ob_x = c2_nb_x - 1.0;
    c2_pb_x = c2_ob_x;
    c2_qb_x = c2_pb_x;
    c2_p_y = muDoubleScalarAbs(c2_qb_x);
    if (covrtEmlCondEval(chartInstance->c2_covrtInstance, 4U, 0, 10,
                         covrtRelationalopUpdateFcn
                         (chartInstance->c2_covrtInstance, 4U, 0U, 4U, c2_n_y,
                          0.002, -1, 2U, c2_p_y < 0.002))) {
      c2_rb_x = c2_py;
      c2_sb_x = c2_rb_x;
      c2_tb_x = c2_sb_x;
      c2_q_y = muDoubleScalarAbs(c2_tb_x);
      c2_ub_x = c2_py;
      c2_vb_x = c2_ub_x;
      c2_wb_x = c2_vb_x;
      c2_r_y = muDoubleScalarAbs(c2_wb_x);
      if (covrtEmlCondEval(chartInstance->c2_covrtInstance, 4U, 0, 11,
                           covrtRelationalopUpdateFcn
                           (chartInstance->c2_covrtInstance, 4U, 0U, 5U, c2_q_y,
                            6.0, -1, 2U, c2_r_y < 6.0))) {
        covrtEmlMcdcEval(chartInstance->c2_covrtInstance, 4U, 0, 3, true);
        covrtEmlIfEval(chartInstance->c2_covrtInstance, 4U, 0, 3, true);
        c2_xb_x = (c2_py + 5.25) / 3.5;
        c2_lane = c2_xb_x;
        c2_lane = muDoubleScalarRound(c2_lane);
        c2_mapCenter = (-5.25 + 3.5 * c2_lane) - c2_py;
        if (covrtEmlCondEval(chartInstance->c2_covrtInstance, 4U, 0, 12,
                             covrtRelationalopUpdateFcn
                             (chartInstance->c2_covrtInstance, 4U, 0U, 6U,
                              c2_lane, 0.0, -1, 5U, c2_lane >= 0.0)) &&
            covrtEmlCondEval(chartInstance->c2_covrtInstance, 4U, 0, 13,
                             covrtRelationalopUpdateFcn
                             (chartInstance->c2_covrtInstance, 4U, 0U, 7U,
                              c2_lane, 3.0, -1, 3U, c2_lane <= 3.0))) {
          c2_yb_x = c2_mapCenter;
          c2_ac_x = c2_yb_x;
          c2_bc_x = c2_ac_x;
          c2_s_y = muDoubleScalarAbs(c2_bc_x);
          c2_cc_x = c2_mapCenter;
          c2_dc_x = c2_cc_x;
          c2_ec_x = c2_dc_x;
          c2_t_y = muDoubleScalarAbs(c2_ec_x);
          if (covrtEmlCondEval(chartInstance->c2_covrtInstance, 4U, 0, 14,
                               covrtRelationalopUpdateFcn
                               (chartInstance->c2_covrtInstance, 4U, 0U, 8U,
                                c2_s_y, 0.45, -1, 2U, c2_t_y < 0.45)) &&
              (covrtEmlCondEval(chartInstance->c2_covrtInstance, 4U, 0, 15,
                                c2_b_hostOK) || covrtEmlCondEval
               (chartInstance->c2_covrtInstance, 4U, 0, 16,
                covrtRelationalopUpdateFcn(chartInstance->c2_covrtInstance, 4U,
                 0U, 9U, c2_b_nLines, 2.0, -1, 2U, c2_b_nLines < 2.0)))) {
            if (!covrtEmlCondEval(chartInstance->c2_covrtInstance, 4U, 0, 17,
                                  c2_b_hostOK)) {
              c2_guard3 = true;
            } else {
              c2_gc_x = c2_b_center - c2_mapCenter;
              c2_ic_x = c2_gc_x;
              c2_jc_x = c2_ic_x;
              c2_w_y = muDoubleScalarAbs(c2_jc_x);
              c2_lc_x = c2_b_center - c2_mapCenter;
              c2_mc_x = c2_lc_x;
              c2_nc_x = c2_mc_x;
              c2_y_y = muDoubleScalarAbs(c2_nc_x);
              if (covrtEmlCondEval(chartInstance->c2_covrtInstance, 4U, 0, 18,
                                   covrtRelationalopUpdateFcn
                                   (chartInstance->c2_covrtInstance, 4U, 0U, 10U,
                                    c2_w_y, 0.3, -1, 2U, c2_y_y < 0.3))) {
                c2_guard3 = true;
              } else {
                c2_guard2 = true;
              }
            }
          } else {
            c2_guard2 = true;
          }
        } else {
          c2_guard2 = true;
        }
      } else {
        c2_guard1 = true;
      }
    } else {
      c2_guard1 = true;
    }
  } else {
    c2_guard1 = true;
  }

  if (c2_guard3) {
    covrtEmlMcdcEval(chartInstance->c2_covrtInstance, 4U, 0, 4, true);
    covrtEmlIfEval(chartInstance->c2_covrtInstance, 4U, 0, 4, true);
    if (covrtEmlIfEval(chartInstance->c2_covrtInstance, 4U, 0, 5,
                       covrtEmlMcdcEval(chartInstance->c2_covrtInstance, 4U, 0,
          5, !covrtEmlCondEval(chartInstance->c2_covrtInstance, 4U, 0, 19,
           c2_b_hostOK)))) {
      c2_b_center = c2_mapCenter;
      c2_b_hostOK = true;
      c2_mapUsed = true;
    }

    if (covrtEmlCondEval(chartInstance->c2_covrtInstance, 4U, 0, 20,
                         covrtRelationalopUpdateFcn
                         (chartInstance->c2_covrtInstance, 4U, 0U, 11U, c2_lane,
                          3.0, -1, 2U, c2_lane < 3.0)) && covrtEmlCondEval
        (chartInstance->c2_covrtInstance, 4U, 0, 21, covrtRelationalopUpdateFcn
         (chartInstance->c2_covrtInstance, 4U, 0U, 12U, c2_b_leftW, 0.0, -1, 3U,
          c2_b_leftW <= 0.0))) {
      covrtEmlMcdcEval(chartInstance->c2_covrtInstance, 4U, 0, 6, true);
      covrtEmlIfEval(chartInstance->c2_covrtInstance, 4U, 0, 6, true);
      c2_b_leftW = 3.5;
      c2_mapUsed = true;
    } else {
      covrtEmlMcdcEval(chartInstance->c2_covrtInstance, 4U, 0, 6, false);
      covrtEmlIfEval(chartInstance->c2_covrtInstance, 4U, 0, 6, false);
      if (covrtEmlIfEval(chartInstance->c2_covrtInstance, 4U, 0, 7,
                         covrtRelationalopUpdateFcn
                         (chartInstance->c2_covrtInstance, 4U, 0U, 13U, c2_lane,
                          3.0, -1, 5U, c2_lane >= 3.0))) {
        c2_b_leftW = 0.0;
      }
    }

    if (covrtEmlCondEval(chartInstance->c2_covrtInstance, 4U, 0, 22,
                         covrtRelationalopUpdateFcn
                         (chartInstance->c2_covrtInstance, 4U, 0U, 14U, c2_lane,
                          0.0, -1, 4U, c2_lane > 0.0)) && covrtEmlCondEval
        (chartInstance->c2_covrtInstance, 4U, 0, 23, covrtRelationalopUpdateFcn
         (chartInstance->c2_covrtInstance, 4U, 0U, 15U, c2_b_rightW, 0.0, -1, 3U,
          c2_b_rightW <= 0.0))) {
      covrtEmlMcdcEval(chartInstance->c2_covrtInstance, 4U, 0, 7, true);
      covrtEmlIfEval(chartInstance->c2_covrtInstance, 4U, 0, 8, true);
      c2_b_rightW = 3.5;
      c2_mapUsed = true;
    } else {
      covrtEmlMcdcEval(chartInstance->c2_covrtInstance, 4U, 0, 7, false);
      covrtEmlIfEval(chartInstance->c2_covrtInstance, 4U, 0, 8, false);
      if (covrtEmlIfEval(chartInstance->c2_covrtInstance, 4U, 0, 9,
                         covrtRelationalopUpdateFcn
                         (chartInstance->c2_covrtInstance, 4U, 0U, 16U, c2_lane,
                          0.0, -1, 3U, c2_lane <= 0.0))) {
        c2_b_rightW = 0.0;
      }
    }
  }

  if (c2_guard2) {
    covrtEmlMcdcEval(chartInstance->c2_covrtInstance, 4U, 0, 4, false);
    covrtEmlIfEval(chartInstance->c2_covrtInstance, 4U, 0, 4, false);
  }

  if (c2_guard1) {
    covrtEmlMcdcEval(chartInstance->c2_covrtInstance, 4U, 0, 3, false);
    covrtEmlIfEval(chartInstance->c2_covrtInstance, 4U, 0, 3, false);
  }

  c2_dest = chartInstance->c2_side * chartInstance->c2_width;
  if (covrtEmlIfEval(chartInstance->c2_covrtInstance, 4U, 0, 10,
                     covrtRelationalopUpdateFcn(chartInstance->c2_covrtInstance,
        4U, 0U, 17U, (real_T)chartInstance->c2_mode, 4.0, -1, 0U, (real_T)
        chartInstance->c2_mode == 4.0))) {
    c2_dest = 0.0;
  }

  c2_b_st.site = &c2_b_emlrtRSI;
  c2_scan9(chartInstance, &c2_b_st, c2_b_TIS1_Range, c2_b_TIS1_Theta,
           c2_b_TIS1_DopplerVelocity, c2_b_TIS1_TargetID, 150.0, 1.0, c2_h_y,
           c2_psi, c2_active, c2_dest, c2_speed, &c2_d1, &c2_k1, &c2_r1, &c2_a1,
           &c2_b1, &c2_t1, &c2_o1, &c2_ok1, &c2_oy1);
  c2_b_d1 = c2_d1;
  c2_b_k1 = c2_k1;
  c2_b_r1 = c2_r1;
  c2_b_a1 = c2_a1;
  c2_b_b1 = c2_b1;
  c2_b_t1 = c2_t1;
  c2_b_o1 = c2_o1;
  c2_b_ok1 = c2_ok1;
  c2_b_oy1 = c2_oy1;
  c2_b_st.site = &c2_c_emlrtRSI;
  c2_scan9(chartInstance, &c2_b_st, c2_b_TIS2_Range, c2_b_TIS2_Theta,
           c2_b_TIS2_DopplerVelocity, c2_b_TIS2_TargetID, 30.0, 1.0, c2_h_y,
           c2_psi, c2_active, c2_dest, c2_speed, &c2_d2, &c2_k2, &c2_r2, &c2_a2,
           &c2_b2, &c2_t2, &c2_o2, &c2_ok2, &c2_oy2);
  c2_b_d2 = c2_d2;
  c2_b_k2 = c2_k2;
  c2_b_r2 = c2_r2;
  c2_b_a2 = c2_a2;
  c2_b_b2 = c2_b2;
  c2_b_t2 = c2_t2;
  c2_b_o2 = c2_o2;
  c2_b_ok2 = c2_ok2;
  c2_b_oy2 = c2_oy2;
  c2_d = c2_b_d1;
  c2_key = c2_b_k1;
  c2_radial = c2_b_r1;
  if (covrtEmlIfEval(chartInstance->c2_covrtInstance, 4U, 0, 11,
                     covrtRelationalopUpdateFcn(chartInstance->c2_covrtInstance,
        4U, 0U, 18U, c2_b_d2, c2_b_d1, -1, 2U, c2_b_d2 < c2_b_d1))) {
    c2_d = c2_b_d2;
    c2_key = c2_b_k2;
    c2_radial = c2_b_r2;
  }

  c2_varargin_1 = c2_b_t1;
  c2_b_varargin_2 = c2_b_t2;
  c2_fc_x = c2_varargin_1;
  c2_u_y = c2_b_varargin_2;
  c2_hc_x = c2_fc_x;
  c2_v_y = c2_u_y;
  c2_kc_x = c2_hc_x;
  c2_x_y = c2_v_y;
  c2_b_a = c2_kc_x;
  c2_d_b = c2_x_y;
  c2_oc_x = c2_b_a;
  c2_ab_y = c2_d_b;
  c2_pc_x = c2_oc_x;
  c2_bb_y = c2_ab_y;
  c2_targetGap = muDoubleScalarMin(c2_pc_x, c2_bb_y);
  c2_b_varargin_1 = c2_b_a1;
  c2_c_varargin_2 = c2_b_a2;
  c2_qc_x = c2_b_varargin_1;
  c2_cb_y = c2_c_varargin_2;
  c2_rc_x = c2_qc_x;
  c2_db_y = c2_cb_y;
  c2_sc_x = c2_rc_x;
  c2_eb_y = c2_db_y;
  c2_c_a = c2_sc_x;
  c2_e_b = c2_eb_y;
  c2_tc_x = c2_c_a;
  c2_fb_y = c2_e_b;
  c2_uc_x = c2_tc_x;
  c2_gb_y = c2_fb_y;
  c2_scoreL = muDoubleScalarMin(c2_uc_x, c2_gb_y);
  c2_c_varargin_1 = c2_b_b1;
  c2_d_varargin_2 = c2_b_b2;
  c2_vc_x = c2_c_varargin_1;
  c2_hb_y = c2_d_varargin_2;
  c2_wc_x = c2_vc_x;
  c2_ib_y = c2_hb_y;
  c2_xc_x = c2_wc_x;
  c2_jb_y = c2_ib_y;
  c2_d_a = c2_xc_x;
  c2_f_b = c2_jb_y;
  c2_yc_x = c2_d_a;
  c2_kb_y = c2_f_b;
  c2_ad_x = c2_yc_x;
  c2_lb_y = c2_kb_y;
  c2_scoreR = muDoubleScalarMin(c2_ad_x, c2_lb_y);
  c2_e_varargin_2 = chartInstance->c2_leftHold - 0.01;
  c2_mb_y = c2_e_varargin_2;
  c2_nb_y = c2_mb_y;
  c2_ob_y = c2_nb_y;
  c2_g_b = c2_ob_y;
  c2_pb_y = c2_g_b;
  c2_qb_y = c2_pb_y;
  chartInstance->c2_leftHold = muDoubleScalarMax(0.0, c2_qb_y);
  c2_f_varargin_2 = chartInstance->c2_rightHold - 0.01;
  c2_rb_y = c2_f_varargin_2;
  c2_sb_y = c2_rb_y;
  c2_tb_y = c2_sb_y;
  c2_h_b = c2_tb_y;
  c2_ub_y = c2_h_b;
  c2_vb_y = c2_ub_y;
  chartInstance->c2_rightHold = muDoubleScalarMax(0.0, c2_vb_y);
  if (covrtEmlIfEval(chartInstance->c2_covrtInstance, 4U, 0, 12,
                     covrtRelationalopUpdateFcn(chartInstance->c2_covrtInstance,
        4U, 0U, 19U, c2_scoreL, 0.0, -1, 3U, c2_scoreL <= 0.0))) {
    chartInstance->c2_leftHold = 0.8;
  }

  if (covrtEmlIfEval(chartInstance->c2_covrtInstance, 4U, 0, 13,
                     covrtRelationalopUpdateFcn(chartInstance->c2_covrtInstance,
        4U, 0U, 20U, c2_scoreR, 0.0, -1, 3U, c2_scoreR <= 0.0))) {
    chartInstance->c2_rightHold = 0.8;
  }

  if (covrtEmlCondEval(chartInstance->c2_covrtInstance, 4U, 0, 24, c2_b_hostOK) &&
      covrtEmlCondEval(chartInstance->c2_covrtInstance, 4U, 0, 25, c2_b_leftW >
                       0.0) && covrtEmlCondEval(chartInstance->c2_covrtInstance,
       4U, 0, 26, chartInstance->c2_leftHold <= 0.0)) {
    c2_c_b1 = true;
  } else {
    c2_c_b1 = false;
  }

  c2_leftOK = covrtEmlMcdcEval(chartInstance->c2_covrtInstance, 4U, 0, 8,
    c2_c_b1);
  if (covrtEmlCondEval(chartInstance->c2_covrtInstance, 4U, 0, 27, c2_b_hostOK) &&
      covrtEmlCondEval(chartInstance->c2_covrtInstance, 4U, 0, 28, c2_b_rightW >
                       0.0) && covrtEmlCondEval(chartInstance->c2_covrtInstance,
       4U, 0, 29, chartInstance->c2_rightHold <= 0.0)) {
    c2_c_b2 = true;
  } else {
    c2_c_b2 = false;
  }

  c2_rightOK = covrtEmlMcdcEval(chartInstance->c2_covrtInstance, 4U, 0, 9,
    c2_c_b2);
  c2_d_varargin_1 = c2_b_o1;
  c2_g_varargin_2 = c2_b_o2;
  c2_bd_x = c2_d_varargin_1;
  c2_wb_y = c2_g_varargin_2;
  c2_cd_x = c2_bd_x;
  c2_xb_y = c2_wb_y;
  c2_dd_x = c2_cd_x;
  c2_yb_y = c2_xb_y;
  c2_e_a = c2_dd_x;
  c2_i_b = c2_yb_y;
  c2_ed_x = c2_e_a;
  c2_ac_y = c2_i_b;
  c2_fd_x = c2_ed_x;
  c2_bc_y = c2_ac_y;
  c2_origin = muDoubleScalarMin(c2_fd_x, c2_bc_y);
  c2_guard1 = false;
  if (covrtEmlCondEval(chartInstance->c2_covrtInstance, 4U, 0, 30, (real_T)
                       chartInstance->c2_mode == 2.0) && covrtEmlCondEval
      (chartInstance->c2_covrtInstance, 4U, 0, 31, c2_d >= 1.0E+6) &&
      covrtEmlCondEval(chartInstance->c2_covrtInstance, 4U, 0, 32, c2_targetGap >=
                       1.0E+6) && covrtEmlCondEval
      (chartInstance->c2_covrtInstance, 4U, 0, 33, chartInstance->c2_oldKey !=
       0.0)) {
    if (covrtEmlCondEval(chartInstance->c2_covrtInstance, 4U, 0, 34, c2_b_ok1 ==
                         chartInstance->c2_oldKey)) {
      c2_gd_x = c2_b_oy1 - c2_h_y;
      c2_hd_x = c2_gd_x;
      c2_id_x = c2_hd_x;
      c2_cc_y = muDoubleScalarAbs(c2_id_x);
      c2_ld_x = c2_psi;
      c2_nd_x = c2_ld_x;
      c2_nd_x = muDoubleScalarSin(c2_nd_x);
      c2_pd_x = c2_nd_x;
      c2_rd_x = c2_pd_x;
      c2_sd_x = c2_rd_x;
      c2_ec_y = muDoubleScalarAbs(c2_sd_x);
      if (covrtEmlCondEval(chartInstance->c2_covrtInstance, 4U, 0, 35, c2_cc_y >
                           2.1 + c2_ec_y)) {
        c2_b3 = true;
      } else {
        c2_guard1 = true;
      }
    } else {
      c2_guard1 = true;
    }
  } else {
    c2_b3 = false;
  }

  if (c2_guard1) {
    if (covrtEmlCondEval(chartInstance->c2_covrtInstance, 4U, 0, 36, c2_b_ok2 ==
                         chartInstance->c2_oldKey)) {
      c2_jd_x = c2_b_oy2 - c2_h_y;
      c2_kd_x = c2_jd_x;
      c2_md_x = c2_kd_x;
      c2_dc_y = muDoubleScalarAbs(c2_md_x);
      c2_od_x = c2_psi;
      c2_qd_x = c2_od_x;
      c2_qd_x = muDoubleScalarSin(c2_qd_x);
      c2_td_x = c2_qd_x;
      c2_ud_x = c2_td_x;
      c2_vd_x = c2_ud_x;
      c2_fc_y = muDoubleScalarAbs(c2_vd_x);
      if (covrtEmlCondEval(chartInstance->c2_covrtInstance, 4U, 0, 37, c2_dc_y >
                           2.1 + c2_fc_y)) {
        c2_b3 = true;
      } else {
        c2_b3 = false;
      }
    } else {
      c2_b3 = false;
    }
  }

  c2_separated = covrtEmlMcdcEval(chartInstance->c2_covrtInstance, 4U, 0, 10,
    c2_b3);
  if (covrtEmlIfEval(chartInstance->c2_covrtInstance, 4U, 0, 14, c2_separated))
  {
    if (covrtEmlIfEval(chartInstance->c2_covrtInstance, 4U, 0, 15,
                       covrtRelationalopUpdateFcn
                       (chartInstance->c2_covrtInstance, 4U, 0U, 21U,
                        chartInstance->c2_brakeLevel, 2.0, -1, 5U,
                        chartInstance->c2_brakeLevel >= 2.0))) {
      chartInstance->c2_brakeLevel = 1.0;
      chartInstance->c2_clearTime = 0.0;
    }

    chartInstance->c2_hold = 0.0;
  }

  if (covrtEmlCondEval(chartInstance->c2_covrtInstance, 4U, 0, 38,
                       covrtRelationalopUpdateFcn
                       (chartInstance->c2_covrtInstance, 4U, 0U, 22U, (real_T)
                        chartInstance->c2_mode, 2.0, -1, 0U, (real_T)
                        chartInstance->c2_mode == 2.0)) || covrtEmlCondEval
      (chartInstance->c2_covrtInstance, 4U, 0, 39, covrtRelationalopUpdateFcn
       (chartInstance->c2_covrtInstance, 4U, 0U, 23U, (real_T)
        chartInstance->c2_mode, 3.0, -1, 0U, (real_T)chartInstance->c2_mode ==
        3.0))) {
    covrtEmlMcdcEval(chartInstance->c2_covrtInstance, 4U, 0, 11, true);
    covrtEmlIfEval(chartInstance->c2_covrtInstance, 4U, 0, 16, true);
    chartInstance->c2_passS += chartInstance->c2_obsV * 0.01;
    if (covrtEmlCondEval(chartInstance->c2_covrtInstance, 4U, 0, 40,
                         covrtRelationalopUpdateFcn
                         (chartInstance->c2_covrtInstance, 4U, 0U, 24U,
                          c2_origin, 75.0, -1, 2U, c2_origin < 75.0)) &&
        covrtEmlCondEval(chartInstance->c2_covrtInstance, 4U, 0, 41,
                         covrtRelationalopUpdateFcn
                         (chartInstance->c2_covrtInstance, 4U, 0U, 25U, (c2_s +
           c2_origin) + 3.51, chartInstance->c2_passS + 4.0, -1, 4U, (c2_s +
           c2_origin) + 3.51 > chartInstance->c2_passS + 4.0))) {
      covrtEmlMcdcEval(chartInstance->c2_covrtInstance, 4U, 0, 12, true);
      covrtEmlIfEval(chartInstance->c2_covrtInstance, 4U, 0, 17, true);
      chartInstance->c2_passS = (c2_s + c2_origin) + 3.51;
    } else {
      covrtEmlMcdcEval(chartInstance->c2_covrtInstance, 4U, 0, 12, false);
      covrtEmlIfEval(chartInstance->c2_covrtInstance, 4U, 0, 17, false);
    }
  } else {
    covrtEmlMcdcEval(chartInstance->c2_covrtInstance, 4U, 0, 11, false);
    covrtEmlIfEval(chartInstance->c2_covrtInstance, 4U, 0, 16, false);
  }

  chartInstance->c2_age += 0.01;
  if (covrtEmlIfEval(chartInstance->c2_covrtInstance, 4U, 0, 18,
                     covrtRelationalopUpdateFcn(chartInstance->c2_covrtInstance,
        4U, 0U, 26U, c2_d, 1.0E+6, -1, 2U, c2_d < 1.0E+6))) {
    c2_guard1 = false;
    if (covrtEmlCondEval(chartInstance->c2_covrtInstance, 4U, 0, 42,
                         covrtRelationalopUpdateFcn
                         (chartInstance->c2_covrtInstance, 4U, 0U, 27U, c2_key,
                          chartInstance->c2_oldKey, -1, 1U, c2_key !=
                          chartInstance->c2_oldKey)) || covrtEmlCondEval
        (chartInstance->c2_covrtInstance, 4U, 0, 43, covrtRelationalopUpdateFcn
         (chartInstance->c2_covrtInstance, 4U, 0U, 28U, chartInstance->c2_oldR,
          1.0E+6, -1, 5U, chartInstance->c2_oldR >= 1.0E+6))) {
      c2_guard1 = true;
    } else {
      c2_wd_x = c2_d - chartInstance->c2_gap;
      c2_yd_x = c2_wd_x;
      c2_be_x = c2_yd_x;
      c2_gc_y = muDoubleScalarAbs(c2_be_x);
      c2_de_x = c2_d - chartInstance->c2_gap;
      c2_fe_x = c2_de_x;
      c2_he_x = c2_fe_x;
      c2_jc_y = muDoubleScalarAbs(c2_he_x);
      if (covrtEmlCondEval(chartInstance->c2_covrtInstance, 4U, 0, 44,
                           covrtRelationalopUpdateFcn
                           (chartInstance->c2_covrtInstance, 4U, 0U, 29U,
                            c2_gc_y, 4.0, -1, 4U, c2_jc_y > 4.0))) {
        c2_guard1 = true;
      } else {
        covrtEmlMcdcEval(chartInstance->c2_covrtInstance, 4U, 0, 13, false);
        covrtEmlIfEval(chartInstance->c2_covrtInstance, 4U, 0, 19, false);
        if (covrtEmlIfEval(chartInstance->c2_covrtInstance, 4U, 0, 20,
                           covrtRelationalopUpdateFcn
                           (chartInstance->c2_covrtInstance, 4U, 0U, 30U,
                            chartInstance->c2_age, 0.119, -1, 5U,
                            chartInstance->c2_age >= 0.119))) {
          c2_i_varargin_2 = (chartInstance->c2_oldR - c2_d) /
            chartInstance->c2_age;
          c2_qc_y = c2_i_varargin_2;
          c2_rc_y = c2_qc_y;
          c2_tc_y = c2_rc_y;
          c2_k_b = c2_tc_y;
          c2_ad_y = c2_k_b;
          c2_bd_y = c2_ad_y;
          c2_maxval = muDoubleScalarMax(-40.0, c2_bd_y);
          c2_m_varargin_2 = c2_maxval;
          c2_id_y = c2_m_varargin_2;
          c2_jd_y = c2_id_y;
          c2_kd_y = c2_jd_y;
          c2_o_b = c2_kd_y;
          c2_nd_y = c2_o_b;
          c2_od_y = c2_nd_y;
          c2_meas = muDoubleScalarMin(65.0, c2_od_y);
          c2_n_varargin_2 = 0.35 * chartInstance->c2_rate + 0.65 * c2_meas;
          c2_rd_y = c2_n_varargin_2;
          c2_sd_y = c2_rd_y;
          c2_ud_y = c2_sd_y;
          c2_p_b = c2_ud_y;
          c2_xd_y = c2_p_b;
          c2_yd_y = c2_xd_y;
          chartInstance->c2_rate = muDoubleScalarMax(0.0, c2_yd_y);
          chartInstance->c2_oldR = c2_d;
          chartInstance->c2_age = 0.0;
        }
      }
    }

    if (c2_guard1) {
      covrtEmlMcdcEval(chartInstance->c2_covrtInstance, 4U, 0, 13, true);
      covrtEmlIfEval(chartInstance->c2_covrtInstance, 4U, 0, 19, true);
      c2_e_varargin_1 = c2_radial;
      c2_ie_x = c2_e_varargin_1;
      c2_ke_x = c2_ie_x;
      c2_le_x = c2_ke_x;
      c2_f_a = c2_le_x;
      c2_ne_x = c2_f_a;
      c2_pe_x = c2_ne_x;
      c2_minval = muDoubleScalarMin(c2_pe_x, 45.0);
      c2_f_varargin_1 = c2_speed;
      c2_k_varargin_2 = c2_minval;
      c2_te_x = c2_f_varargin_1;
      c2_vc_y = c2_k_varargin_2;
      c2_we_x = c2_te_x;
      c2_cd_y = c2_vc_y;
      c2_ye_x = c2_we_x;
      c2_gd_y = c2_cd_y;
      c2_g_a = c2_ye_x;
      c2_m_b = c2_gd_y;
      c2_bf_x = c2_g_a;
      c2_ld_y = c2_m_b;
      c2_df_x = c2_bf_x;
      c2_pd_y = c2_ld_y;
      chartInstance->c2_rate = muDoubleScalarMax(c2_df_x, c2_pd_y);
      chartInstance->c2_oldKey = c2_key;
      chartInstance->c2_oldR = c2_d;
      chartInstance->c2_age = 0.0;
      chartInstance->c2_seen = 0.0;
    }

    chartInstance->c2_seen += 0.01;
    chartInstance->c2_gap = c2_d;
    chartInstance->c2_hold = 0.24;
  } else {
    c2_guard1 = false;
    if (covrtEmlCondEval(chartInstance->c2_covrtInstance, 4U, 0, 45,
                         covrtRelationalopUpdateFcn
                         (chartInstance->c2_covrtInstance, 4U, 0U, 31U,
                          chartInstance->c2_hold, 0.0, -1, 4U,
                          chartInstance->c2_hold > 0.0))) {
      if (covrtEmlCondEval(chartInstance->c2_covrtInstance, 4U, 0, 46, c2_active))
      {
        c2_xd_x = c2_h_y;
        c2_ae_x = c2_xd_x;
        c2_ce_x = c2_ae_x;
        c2_hc_y = muDoubleScalarAbs(c2_ce_x);
        c2_ee_x = c2_h_y;
        c2_ge_x = c2_ee_x;
        c2_je_x = c2_ge_x;
        c2_lc_y = muDoubleScalarAbs(c2_je_x);
        if (covrtEmlCondEval(chartInstance->c2_covrtInstance, 4U, 0, 47,
                             covrtRelationalopUpdateFcn
                             (chartInstance->c2_covrtInstance, 4U, 0U, 32U,
                              c2_hc_y, 2.4, -1, 4U, c2_lc_y > 2.4))) {
          c2_me_x = c2_h_y - c2_dest;
          c2_oe_x = c2_me_x;
          c2_qe_x = c2_oe_x;
          c2_pc_y = muDoubleScalarAbs(c2_qe_x);
          c2_re_x = c2_h_y - c2_dest;
          c2_se_x = c2_re_x;
          c2_ve_x = c2_se_x;
          c2_yc_y = muDoubleScalarAbs(c2_ve_x);
          if (covrtEmlCondEval(chartInstance->c2_covrtInstance, 4U, 0, 48,
                               covrtRelationalopUpdateFcn
                               (chartInstance->c2_covrtInstance, 4U, 0U, 33U,
                                c2_pc_y, 1.2, -1, 2U, c2_yc_y < 1.2))) {
            c2_b4 = true;
          } else {
            c2_b4 = false;
          }
        } else {
          c2_b4 = false;
        }
      } else {
        c2_b4 = false;
      }

      if (!c2_b4) {
        covrtEmlMcdcEval(chartInstance->c2_covrtInstance, 4U, 0, 14, true);
        covrtEmlIfEval(chartInstance->c2_covrtInstance, 4U, 0, 21, true);
        c2_h_varargin_2 = chartInstance->c2_hold - 0.01;
        c2_ic_y = c2_h_varargin_2;
        c2_kc_y = c2_ic_y;
        c2_mc_y = c2_kc_y;
        c2_j_b = c2_mc_y;
        c2_nc_y = c2_j_b;
        c2_oc_y = c2_nc_y;
        chartInstance->c2_hold = muDoubleScalarMax(0.0, c2_oc_y);
        c2_j_varargin_2 = chartInstance->c2_gap - chartInstance->c2_rate * 0.01;
        c2_sc_y = c2_j_varargin_2;
        c2_uc_y = c2_sc_y;
        c2_xc_y = c2_uc_y;
        c2_l_b = c2_xc_y;
        c2_ed_y = c2_l_b;
        c2_fd_y = c2_ed_y;
        chartInstance->c2_gap = muDoubleScalarMax(0.0, c2_fd_y);
      } else {
        c2_guard1 = true;
      }
    } else {
      c2_guard1 = true;
    }

    if (c2_guard1) {
      covrtEmlMcdcEval(chartInstance->c2_covrtInstance, 4U, 0, 14, false);
      covrtEmlIfEval(chartInstance->c2_covrtInstance, 4U, 0, 21, false);
      chartInstance->c2_gap = 1.0E+6;
      chartInstance->c2_oldR = 1.0E+6;
      chartInstance->c2_oldKey = 0.0;
      chartInstance->c2_rate = 0.0;
      chartInstance->c2_seen = 0.0;
      chartInstance->c2_hold = 0.0;
    }
  }

  c2_ttc = 1.0E+6;
  if (covrtEmlCondEval(chartInstance->c2_covrtInstance, 4U, 0, 49,
                       covrtRelationalopUpdateFcn
                       (chartInstance->c2_covrtInstance, 4U, 0U, 34U,
                        chartInstance->c2_gap, 1.0E+6, -1, 2U,
                        chartInstance->c2_gap < 1.0E+6)) && covrtEmlCondEval
      (chartInstance->c2_covrtInstance, 4U, 0, 50, covrtRelationalopUpdateFcn
       (chartInstance->c2_covrtInstance, 4U, 0U, 35U, chartInstance->c2_rate,
        0.25, -1, 4U, chartInstance->c2_rate > 0.25))) {
    covrtEmlMcdcEval(chartInstance->c2_covrtInstance, 4U, 0, 15, true);
    covrtEmlIfEval(chartInstance->c2_covrtInstance, 4U, 0, 22, true);
    c2_ttc = chartInstance->c2_gap / chartInstance->c2_rate;
  } else {
    covrtEmlMcdcEval(chartInstance->c2_covrtInstance, 4U, 0, 15, false);
    covrtEmlIfEval(chartInstance->c2_covrtInstance, 4U, 0, 22, false);
  }

  c2_vc = chartInstance->c2_rate;
  if (covrtEmlCondEval(chartInstance->c2_covrtInstance, 4U, 0, 51,
                       covrtRelationalopUpdateFcn
                       (chartInstance->c2_covrtInstance, 4U, 0U, 36U,
                        chartInstance->c2_gap, 32.0, -1, 2U,
                        chartInstance->c2_gap < 32.0)) && covrtEmlCondEval
      (chartInstance->c2_covrtInstance, 4U, 0, 52, covrtRelationalopUpdateFcn
       (chartInstance->c2_covrtInstance, 4U, 0U, 37U, chartInstance->c2_rate,
        0.55 * c2_speed, -1, 4U, chartInstance->c2_rate > 0.55 * c2_speed))) {
    covrtEmlMcdcEval(chartInstance->c2_covrtInstance, 4U, 0, 16, true);
    covrtEmlIfEval(chartInstance->c2_covrtInstance, 4U, 0, 23, true);
    c2_g_varargin_1 = c2_vc;
    c2_l_varargin_2 = c2_speed;
    c2_ue_x = c2_g_varargin_1;
    c2_wc_y = c2_l_varargin_2;
    c2_xe_x = c2_ue_x;
    c2_dd_y = c2_wc_y;
    c2_af_x = c2_xe_x;
    c2_hd_y = c2_dd_y;
    c2_h_a = c2_af_x;
    c2_n_b = c2_hd_y;
    c2_cf_x = c2_h_a;
    c2_md_y = c2_n_b;
    c2_ef_x = c2_cf_x;
    c2_qd_y = c2_md_y;
    c2_vc = muDoubleScalarMax(c2_ef_x, c2_qd_y);
  } else {
    covrtEmlMcdcEval(chartInstance->c2_covrtInstance, 4U, 0, 16, false);
    covrtEmlIfEval(chartInstance->c2_covrtInstance, 4U, 0, 23, false);
  }

  c2_stopDist = (4.0 + 0.4 * c2_vc) + c2_vc * c2_vc / 12.0;
  if (covrtEmlCondEval(chartInstance->c2_covrtInstance, 4U, 0, 53,
                       chartInstance->c2_gap <= c2_stopDist) || covrtEmlCondEval
      (chartInstance->c2_covrtInstance, 4U, 0, 54, c2_ttc <= 1.35)) {
    c2_b5 = true;
  } else {
    c2_b5 = false;
  }

  c2_urgent = covrtEmlMcdcEval(chartInstance->c2_covrtInstance, 4U, 0, 17, c2_b5);
  if (covrtEmlCondEval(chartInstance->c2_covrtInstance, 4U, 0, 55,
                       chartInstance->c2_gap <= c2_stopDist + 6.0) ||
      covrtEmlCondEval(chartInstance->c2_covrtInstance, 4U, 0, 56, c2_ttc <=
                       2.15)) {
    c2_b6 = true;
  } else {
    c2_b6 = false;
  }

  c2_partial = covrtEmlMcdcEval(chartInstance->c2_covrtInstance, 4U, 0, 18,
    c2_b6);
  if ((covrtEmlCondEval(chartInstance->c2_covrtInstance, 4U, 0, 57,
                        covrtRelationalopUpdateFcn
                        (chartInstance->c2_covrtInstance, 4U, 0U, 38U, (real_T)
                         chartInstance->c2_mode, 2.0, -1, 0U, (real_T)
                         chartInstance->c2_mode == 2.0)) || covrtEmlCondEval
       (chartInstance->c2_covrtInstance, 4U, 0, 58, covrtRelationalopUpdateFcn
        (chartInstance->c2_covrtInstance, 4U, 0U, 39U, (real_T)
         chartInstance->c2_mode, 4.0, -1, 0U, (real_T)chartInstance->c2_mode ==
         4.0))) && covrtEmlCondEval(chartInstance->c2_covrtInstance, 4U, 0, 59,
       covrtRelationalopUpdateFcn(chartInstance->c2_covrtInstance, 4U, 0U, 40U,
        c2_targetGap, 1.0E+6, -1, 2U, c2_targetGap < 1.0E+6))) {
    covrtEmlMcdcEval(chartInstance->c2_covrtInstance, 4U, 0, 19, true);
    covrtEmlIfEval(chartInstance->c2_covrtInstance, 4U, 0, 24, true);
    c2_dstStop = (4.0 + 0.4 * c2_speed) + c2_speed * c2_speed / 12.0;
    if (covrtEmlCondEval(chartInstance->c2_covrtInstance, 4U, 0, 60, c2_urgent) ||
        covrtEmlCondEval(chartInstance->c2_covrtInstance, 4U, 0, 61,
                         c2_targetGap <= c2_dstStop)) {
      c2_b7 = true;
    } else {
      c2_b7 = false;
    }

    c2_urgent = covrtEmlMcdcEval(chartInstance->c2_covrtInstance, 4U, 0, 20,
      c2_b7);
    if (covrtEmlCondEval(chartInstance->c2_covrtInstance, 4U, 0, 62, c2_partial)
        || covrtEmlCondEval(chartInstance->c2_covrtInstance, 4U, 0, 63,
                            c2_targetGap <= c2_dstStop + 8.0)) {
      c2_b9 = true;
    } else {
      c2_b9 = false;
    }

    c2_partial = covrtEmlMcdcEval(chartInstance->c2_covrtInstance, 4U, 0, 21,
      c2_b9);
  } else {
    covrtEmlMcdcEval(chartInstance->c2_covrtInstance, 4U, 0, 19, false);
    covrtEmlIfEval(chartInstance->c2_covrtInstance, 4U, 0, 24, false);
  }

  if (covrtEmlIfEval(chartInstance->c2_covrtInstance, 4U, 0, 25, c2_urgent)) {
    chartInstance->c2_brakeLevel = 2.0;
    chartInstance->c2_clearTime = 0.0;
  } else if (covrtEmlIfEval(chartInstance->c2_covrtInstance, 4U, 0, 26,
              c2_partial)) {
    c2_o_varargin_2 = chartInstance->c2_brakeLevel;
    c2_td_y = c2_o_varargin_2;
    c2_vd_y = c2_td_y;
    c2_wd_y = c2_vd_y;
    c2_q_b = c2_wd_y;
    c2_ae_y = c2_q_b;
    c2_be_y = c2_ae_y;
    chartInstance->c2_brakeLevel = muDoubleScalarMax(1.0, c2_be_y);
    chartInstance->c2_clearTime = 0.0;
  } else if (covrtEmlIfEval(chartInstance->c2_covrtInstance, 4U, 0, 27,
              covrtRelationalopUpdateFcn(chartInstance->c2_covrtInstance, 4U, 0U,
    41U, chartInstance->c2_brakeLevel, 0.0, -1, 4U, chartInstance->c2_brakeLevel
    > 0.0))) {
    chartInstance->c2_clearTime += 0.01;
    if (covrtEmlCondEval(chartInstance->c2_covrtInstance, 4U, 0, 64,
                         chartInstance->c2_brakeLevel >= 2.0) &&
        covrtEmlCondEval(chartInstance->c2_covrtInstance, 4U, 0, 65, c2_d >=
                         1.0E+6) && covrtEmlCondEval
        (chartInstance->c2_covrtInstance, 4U, 0, 66, c2_targetGap >= 1.0E+6)) {
      c2_b8 = true;
    } else {
      c2_b8 = false;
    }

    c2_blindStop = covrtEmlMcdcEval(chartInstance->c2_covrtInstance, 4U, 0, 22,
      c2_b8);
    if ((!covrtEmlCondEval(chartInstance->c2_covrtInstance, 4U, 0, 67,
                           c2_blindStop)) && covrtEmlCondEval
        (chartInstance->c2_covrtInstance, 4U, 0, 68, covrtRelationalopUpdateFcn
         (chartInstance->c2_covrtInstance, 4U, 0U, 42U,
          chartInstance->c2_clearTime, 0.5, -1, 5U, chartInstance->c2_clearTime >=
          0.5)) && covrtEmlCondEval(chartInstance->c2_covrtInstance, 4U, 0, 69,
         covrtRelationalopUpdateFcn(chartInstance->c2_covrtInstance, 4U, 0U, 43U,
          chartInstance->c2_gap, c2_stopDist + 7.0, -1, 4U,
          chartInstance->c2_gap > c2_stopDist + 7.0)) && covrtEmlCondEval
        (chartInstance->c2_covrtInstance, 4U, 0, 70, covrtRelationalopUpdateFcn
         (chartInstance->c2_covrtInstance, 4U, 0U, 44U, c2_ttc, 2.5, -1, 4U,
          c2_ttc > 2.5))) {
      covrtEmlMcdcEval(chartInstance->c2_covrtInstance, 4U, 0, 23, true);
      covrtEmlIfEval(chartInstance->c2_covrtInstance, 4U, 0, 28, true);
      chartInstance->c2_brakeLevel = 0.0;
      chartInstance->c2_clearTime = 0.0;
    } else {
      covrtEmlMcdcEval(chartInstance->c2_covrtInstance, 4U, 0, 23, false);
      covrtEmlIfEval(chartInstance->c2_covrtInstance, 4U, 0, 28, false);
    }
  }

  c2_reason = 0.0;
  if (covrtEmlIfEval(chartInstance->c2_covrtInstance, 4U, 0, 29, c2_active)) {
    c2_reason = 10.0;
  } else {
    covrtEmlCondEval(chartInstance->c2_covrtInstance, 4U, 0, 71, true);
    covrtEmlMcdcEval(chartInstance->c2_covrtInstance, 4U, 0, 24, false);
    covrtEmlIfEval(chartInstance->c2_covrtInstance, 4U, 0, 30, false);
    if (covrtEmlIfEval(chartInstance->c2_covrtInstance, 4U, 0, 31,
                       covrtRelationalopUpdateFcn
                       (chartInstance->c2_covrtInstance, 4U, 0U, 45U, c2_d,
                        1.0E+6, -1, 5U, c2_d >= 1.0E+6))) {
      c2_reason = 2.0;
    } else if (covrtEmlIfEval(chartInstance->c2_covrtInstance, 4U, 0, 32,
                covrtRelationalopUpdateFcn(chartInstance->c2_covrtInstance, 4U,
                 0U, 46U, chartInstance->c2_seen, 0.13, -1, 2U,
                 chartInstance->c2_seen < 0.13))) {
      c2_reason = 11.0;
    } else if (covrtEmlCondEval(chartInstance->c2_covrtInstance, 4U, 0, 72,
                covrtRelationalopUpdateFcn(chartInstance->c2_covrtInstance, 4U,
                 0U, 47U, c2_b_nValid, 0.0, -1, 0U, c2_b_nValid == 0.0)) &&
               (!covrtEmlCondEval(chartInstance->c2_covrtInstance, 4U, 0, 73,
                 c2_mapUsed))) {
      covrtEmlMcdcEval(chartInstance->c2_covrtInstance, 4U, 0, 25, true);
      covrtEmlIfEval(chartInstance->c2_covrtInstance, 4U, 0, 33, true);
      c2_reason = 12.0;
    } else {
      covrtEmlMcdcEval(chartInstance->c2_covrtInstance, 4U, 0, 25, false);
      covrtEmlIfEval(chartInstance->c2_covrtInstance, 4U, 0, 33, false);
      if (covrtEmlCondEval(chartInstance->c2_covrtInstance, 4U, 0, 74,
                           covrtRelationalopUpdateFcn
                           (chartInstance->c2_covrtInstance, 4U, 0U, 48U,
                            c2_b_nLines, 2.0, -1, 2U, c2_b_nLines < 2.0)) &&
          (!covrtEmlCondEval(chartInstance->c2_covrtInstance, 4U, 0, 75,
                             c2_mapUsed))) {
        covrtEmlMcdcEval(chartInstance->c2_covrtInstance, 4U, 0, 26, true);
        covrtEmlIfEval(chartInstance->c2_covrtInstance, 4U, 0, 34, true);
        c2_reason = 13.0;
      } else {
        covrtEmlMcdcEval(chartInstance->c2_covrtInstance, 4U, 0, 26, false);
        covrtEmlIfEval(chartInstance->c2_covrtInstance, 4U, 0, 34, false);
        c2_guard1 = false;
        c2_guard2 = false;
        c2_guard3 = false;
        if (!covrtEmlCondEval(chartInstance->c2_covrtInstance, 4U, 0, 76,
                              c2_b_hostOK)) {
          c2_guard3 = true;
        } else {
          c2_ff_x = c2_b_center;
          c2_gf_x = c2_ff_x;
          c2_hf_x = c2_gf_x;
          c2_ce_y = muDoubleScalarAbs(c2_hf_x);
          c2_if_x = c2_b_center;
          c2_jf_x = c2_if_x;
          c2_lf_x = c2_jf_x;
          c2_de_y = muDoubleScalarAbs(c2_lf_x);
          if (covrtEmlCondEval(chartInstance->c2_covrtInstance, 4U, 0, 77,
                               covrtRelationalopUpdateFcn
                               (chartInstance->c2_covrtInstance, 4U, 0U, 49U,
                                c2_ce_y, 0.45, -1, 5U, c2_de_y >= 0.45))) {
            c2_guard3 = true;
          } else {
            covrtEmlMcdcEval(chartInstance->c2_covrtInstance, 4U, 0, 27, false);
            covrtEmlIfEval(chartInstance->c2_covrtInstance, 4U, 0, 35, false);
            if (covrtEmlCondEval(chartInstance->c2_covrtInstance, 4U, 0, 78,
                                 covrtRelationalopUpdateFcn
                                 (chartInstance->c2_covrtInstance, 4U, 0U, 50U,
                                  c2_b_leftW, 0.0, -1, 3U, c2_b_leftW <= 0.0)) &&
                covrtEmlCondEval(chartInstance->c2_covrtInstance, 4U, 0, 79,
                                 covrtRelationalopUpdateFcn
                                 (chartInstance->c2_covrtInstance, 4U, 0U, 51U,
                                  c2_b_rightW, 0.0, -1, 3U, c2_b_rightW <= 0.0)))
            {
              covrtEmlMcdcEval(chartInstance->c2_covrtInstance, 4U, 0, 28, true);
              covrtEmlIfEval(chartInstance->c2_covrtInstance, 4U, 0, 36, true);
              c2_reason = 4.0;
            } else {
              covrtEmlMcdcEval(chartInstance->c2_covrtInstance, 4U, 0, 28, false);
              covrtEmlIfEval(chartInstance->c2_covrtInstance, 4U, 0, 36, false);
              if (covrtEmlCondEval(chartInstance->c2_covrtInstance, 4U, 0, 80,
                                   c2_leftOK) || covrtEmlCondEval
                  (chartInstance->c2_covrtInstance, 4U, 0, 81, c2_rightOK)) {
                c2_b11 = true;
              } else {
                c2_b11 = false;
              }

              if (covrtEmlIfEval(chartInstance->c2_covrtInstance, 4U, 0, 37,
                                 covrtEmlMcdcEval
                                 (chartInstance->c2_covrtInstance, 4U, 0, 29,
                                  !c2_b11))) {
                c2_reason = 5.0;
              } else if (covrtEmlIfEval(chartInstance->c2_covrtInstance, 4U, 0,
                          38, covrtRelationalopUpdateFcn
                          (chartInstance->c2_covrtInstance, 4U, 0U, 52U,
                           chartInstance->c2_brakeLevel, 0.0, -1, 4U,
                           chartInstance->c2_brakeLevel > 0.0))) {
                c2_reason = 14.0;
              } else if (covrtEmlCondEval(chartInstance->c2_covrtInstance, 4U, 0,
                          82, covrtRelationalopUpdateFcn
                          (chartInstance->c2_covrtInstance, 4U, 0U, 53U,
                           chartInstance->c2_gap, c2_stopDist + 8.0, -1, 3U,
                           chartInstance->c2_gap <= c2_stopDist + 8.0)) ||
                         covrtEmlCondEval(chartInstance->c2_covrtInstance, 4U, 0,
                          83, covrtRelationalopUpdateFcn
                          (chartInstance->c2_covrtInstance, 4U, 0U, 54U, c2_ttc,
                           2.95, -1, 3U, c2_ttc <= 2.95))) {
                covrtEmlMcdcEval(chartInstance->c2_covrtInstance, 4U, 0, 30,
                                 true);
                covrtEmlIfEval(chartInstance->c2_covrtInstance, 4U, 0, 39, true);
                c2_reason = 6.0;
              } else {
                covrtEmlMcdcEval(chartInstance->c2_covrtInstance, 4U, 0, 30,
                                 false);
                covrtEmlIfEval(chartInstance->c2_covrtInstance, 4U, 0, 39, false);
                if (covrtEmlCondEval(chartInstance->c2_covrtInstance, 4U, 0, 84,
                                     covrtRelationalopUpdateFcn
                                     (chartInstance->c2_covrtInstance, 4U, 0U,
                                      55U, c2_speed, 6.0, -1, 2U, c2_speed < 6.0))
                    || covrtEmlCondEval(chartInstance->c2_covrtInstance, 4U, 0,
                                        85, covrtRelationalopUpdateFcn
                                        (chartInstance->c2_covrtInstance, 4U, 0U,
                      56U, c2_speed, 20.0, -1, 4U, c2_speed > 20.0))) {
                  c2_guard2 = true;
                } else {
                  c2_dg_x = c2_b_yaw_rate;
                  c2_fg_x = c2_dg_x;
                  c2_hg_x = c2_fg_x;
                  c2_uf_y = muDoubleScalarAbs(c2_hg_x);
                  c2_jg_x = c2_b_yaw_rate;
                  c2_lg_x = c2_jg_x;
                  c2_ng_x = c2_lg_x;
                  c2_eg_y = muDoubleScalarAbs(c2_ng_x);
                  if (covrtEmlCondEval(chartInstance->c2_covrtInstance, 4U, 0,
                                       86, covrtRelationalopUpdateFcn
                                       (chartInstance->c2_covrtInstance, 4U, 0U,
                                        57U, c2_uf_y, 3.0, -1, 5U, c2_eg_y >=
                                        3.0))) {
                    c2_guard2 = true;
                  } else {
                    covrtEmlMcdcEval(chartInstance->c2_covrtInstance, 4U, 0, 31,
                                     false);
                    covrtEmlIfEval(chartInstance->c2_covrtInstance, 4U, 0, 40,
                                   false);
                    if (covrtEmlCondEval(chartInstance->c2_covrtInstance, 4U, 0,
                                         87, covrtRelationalopUpdateFcn
                                         (chartInstance->c2_covrtInstance, 4U,
                                          0U, 58U, chartInstance->c2_rate, 1.0,
                                          -1, 3U, chartInstance->c2_rate <= 1.0)))
                    {
                      c2_guard1 = true;
                    } else {
                      c2_cb_varargin_2 = chartInstance->c2_rate * 4.1;
                      c2_sg_y = c2_cb_varargin_2;
                      c2_tg_y = c2_sg_y;
                      c2_wg_y = c2_tg_y;
                      c2_eb_b = c2_wg_y;
                      c2_ah_y = c2_eb_b;
                      c2_bh_y = c2_ah_y;
                      c2_c_maxval = muDoubleScalarMax(65.0, c2_bh_y);
                      c2_eb_varargin_2 = chartInstance->c2_rate * 4.1;
                      c2_fh_y = c2_eb_varargin_2;
                      c2_gh_y = c2_fh_y;
                      c2_ih_y = c2_gh_y;
                      c2_gb_b = c2_ih_y;
                      c2_kh_y = c2_gb_b;
                      c2_lh_y = c2_kh_y;
                      c2_d_maxval = muDoubleScalarMax(65.0, c2_lh_y);
                      if (covrtEmlCondEval(chartInstance->c2_covrtInstance, 4U,
                                           0, 88, covrtRelationalopUpdateFcn
                                           (chartInstance->c2_covrtInstance, 4U,
                                            0U, 59U, chartInstance->c2_gap,
                                            c2_c_maxval, -1, 4U,
                                            chartInstance->c2_gap > c2_d_maxval)))
                      {
                        c2_guard1 = true;
                      } else {
                        covrtEmlMcdcEval(chartInstance->c2_covrtInstance, 4U, 0,
                                         32, false);
                        covrtEmlIfEval(chartInstance->c2_covrtInstance, 4U, 0,
                                       41, false);
                      }
                    }
                  }
                }
              }
            }
          }
        }

        if (c2_guard3) {
          covrtEmlMcdcEval(chartInstance->c2_covrtInstance, 4U, 0, 27, true);
          covrtEmlIfEval(chartInstance->c2_covrtInstance, 4U, 0, 35, true);
          c2_reason = 3.0;
        }

        if (c2_guard2) {
          covrtEmlMcdcEval(chartInstance->c2_covrtInstance, 4U, 0, 31, true);
          covrtEmlIfEval(chartInstance->c2_covrtInstance, 4U, 0, 40, true);
          c2_reason = 7.0;
        }

        if (c2_guard1) {
          covrtEmlMcdcEval(chartInstance->c2_covrtInstance, 4U, 0, 32, true);
          covrtEmlIfEval(chartInstance->c2_covrtInstance, 4U, 0, 41, true);
          c2_reason = 8.0;
        }
      }
    }
  }

  if ((!covrtEmlCondEval(chartInstance->c2_covrtInstance, 4U, 0, 89, c2_active))
      && covrtEmlCondEval(chartInstance->c2_covrtInstance, 4U, 0, 90,
                          covrtRelationalopUpdateFcn
                          (chartInstance->c2_covrtInstance, 4U, 0U, 60U,
        chartInstance->c2_brakeLevel, 0.0, -1, 0U, chartInstance->c2_brakeLevel ==
        0.0)) && covrtEmlCondEval(chartInstance->c2_covrtInstance, 4U, 0, 91,
       covrtRelationalopUpdateFcn(chartInstance->c2_covrtInstance, 4U, 0U, 61U,
        c2_speed, 5.0, -1, 4U, c2_speed > 5.0)) && covrtEmlCondEval
      (chartInstance->c2_covrtInstance, 4U, 0, 92, covrtRelationalopUpdateFcn
       (chartInstance->c2_covrtInstance, 4U, 0U, 62U, c2_d, 70.0, -1, 2U, c2_d <
        70.0))) {
    covrtEmlMcdcEval(chartInstance->c2_covrtInstance, 4U, 0, 33, true);
    covrtEmlIfEval(chartInstance->c2_covrtInstance, 4U, 0, 42, true);
    if (covrtEmlIfEval(chartInstance->c2_covrtInstance, 4U, 0, 43,
                       covrtRelationalopUpdateFcn
                       (chartInstance->c2_covrtInstance, 4U, 0U, 63U, c2_reason,
                        0.0, -1, 0U, c2_reason == 0.0))) {
      chartInstance->c2_lastReject = 9.0;
    } else if (covrtEmlCondEval(chartInstance->c2_covrtInstance, 4U, 0, 93,
                covrtRelationalopUpdateFcn(chartInstance->c2_covrtInstance, 4U,
                 0U, 64U, c2_reason, 6.0, -1, 1U, c2_reason != 6.0)) &&
               covrtEmlCondEval(chartInstance->c2_covrtInstance, 4U, 0, 94,
                covrtRelationalopUpdateFcn(chartInstance->c2_covrtInstance, 4U,
                 0U, 65U, c2_reason, 14.0, -1, 1U, c2_reason != 14.0))) {
      covrtEmlMcdcEval(chartInstance->c2_covrtInstance, 4U, 0, 34, true);
      covrtEmlIfEval(chartInstance->c2_covrtInstance, 4U, 0, 44, true);
      chartInstance->c2_lastReject = c2_reason;
    } else {
      covrtEmlMcdcEval(chartInstance->c2_covrtInstance, 4U, 0, 34, false);
      covrtEmlIfEval(chartInstance->c2_covrtInstance, 4U, 0, 44, false);
      if (covrtEmlCondEval(chartInstance->c2_covrtInstance, 4U, 0, 95,
                           covrtRelationalopUpdateFcn
                           (chartInstance->c2_covrtInstance, 4U, 0U, 66U,
                            chartInstance->c2_lastReject, 0.0, -1, 0U,
                            chartInstance->c2_lastReject == 0.0)) ||
          covrtEmlCondEval(chartInstance->c2_covrtInstance, 4U, 0, 96,
                           covrtRelationalopUpdateFcn
                           (chartInstance->c2_covrtInstance, 4U, 0U, 67U,
                            chartInstance->c2_lastReject, 11.0, -1, 0U,
                            chartInstance->c2_lastReject == 11.0)) ||
          covrtEmlCondEval(chartInstance->c2_covrtInstance, 4U, 0, 97,
                           covrtRelationalopUpdateFcn
                           (chartInstance->c2_covrtInstance, 4U, 0U, 68U,
                            chartInstance->c2_lastReject, 8.0, -1, 0U,
                            chartInstance->c2_lastReject == 8.0))) {
        covrtEmlMcdcEval(chartInstance->c2_covrtInstance, 4U, 0, 35, true);
        covrtEmlIfEval(chartInstance->c2_covrtInstance, 4U, 0, 45, true);
        chartInstance->c2_lastReject = 6.0;
      } else {
        covrtEmlMcdcEval(chartInstance->c2_covrtInstance, 4U, 0, 35, false);
        covrtEmlIfEval(chartInstance->c2_covrtInstance, 4U, 0, 45, false);
      }
    }
  } else {
    covrtEmlMcdcEval(chartInstance->c2_covrtInstance, 4U, 0, 33, false);
    covrtEmlIfEval(chartInstance->c2_covrtInstance, 4U, 0, 42, false);
  }

  if ((!covrtEmlCondEval(chartInstance->c2_covrtInstance, 4U, 0, 98, c2_active))
      && covrtEmlCondEval(chartInstance->c2_covrtInstance, 4U, 0, 99,
                          covrtRelationalopUpdateFcn
                          (chartInstance->c2_covrtInstance, 4U, 0U, 69U,
        chartInstance->c2_brakeLevel, 0.0, -1, 4U, chartInstance->c2_brakeLevel >
        0.0)) && covrtEmlCondEval(chartInstance->c2_covrtInstance, 4U, 0, 100,
       covrtRelationalopUpdateFcn(chartInstance->c2_covrtInstance, 4U, 0U, 70U,
        chartInstance->c2_firstBrake, 0.0, -1, 0U, chartInstance->c2_firstBrake ==
        0.0))) {
    covrtEmlMcdcEval(chartInstance->c2_covrtInstance, 4U, 0, 36, true);
    covrtEmlIfEval(chartInstance->c2_covrtInstance, 4U, 0, 46, true);
    chartInstance->c2_firstBrake = chartInstance->c2_lastReject;
    if (covrtEmlIfEval(chartInstance->c2_covrtInstance, 4U, 0, 47,
                       covrtRelationalopUpdateFcn
                       (chartInstance->c2_covrtInstance, 4U, 0U, 71U,
                        chartInstance->c2_firstBrake, 0.0, -1, 0U,
                        chartInstance->c2_firstBrake == 0.0))) {
      chartInstance->c2_firstBrake = c2_reason;
    }
  } else {
    covrtEmlMcdcEval(chartInstance->c2_covrtInstance, 4U, 0, 36, false);
    covrtEmlIfEval(chartInstance->c2_covrtInstance, 4U, 0, 46, false);
  }

  c2_viable = (c2_reason == 0.0);
  if (covrtEmlIfEval(chartInstance->c2_covrtInstance, 4U, 0, 48,
                     covrtEmlMcdcEval(chartInstance->c2_covrtInstance, 4U, 0, 37,
        !covrtEmlCondEval(chartInstance->c2_covrtInstance, 4U, 0, 101, c2_active))))
  {
    if (covrtEmlIfEval(chartInstance->c2_covrtInstance, 4U, 0, 49, c2_viable)) {
      if (covrtEmlCondEval(chartInstance->c2_covrtInstance, 4U, 0, 102,
                           c2_rightOK) && ((!covrtEmlCondEval
            (chartInstance->c2_covrtInstance, 4U, 0, 103, c2_leftOK)) ||
           covrtEmlCondEval(chartInstance->c2_covrtInstance, 4U, 0, 104,
                            covrtRelationalopUpdateFcn
                            (chartInstance->c2_covrtInstance, 4U, 0U, 72U,
                             c2_scoreR, c2_scoreL, -1, 5U, c2_scoreR >=
                             c2_scoreL)))) {
        covrtEmlMcdcEval(chartInstance->c2_covrtInstance, 4U, 0, 38, true);
        covrtEmlIfEval(chartInstance->c2_covrtInstance, 4U, 0, 50, true);
        c2_choice = -1.0;
        c2_w = c2_b_rightW;
      } else {
        covrtEmlMcdcEval(chartInstance->c2_covrtInstance, 4U, 0, 38, false);
        covrtEmlIfEval(chartInstance->c2_covrtInstance, 4U, 0, 50, false);
        c2_choice = 1.0;
        c2_w = c2_b_leftW;
      }

      if (covrtEmlCondEval(chartInstance->c2_covrtInstance, 4U, 0, 105,
                           covrtRelationalopUpdateFcn
                           (chartInstance->c2_covrtInstance, 4U, 0U, 73U,
                            chartInstance->c2_side, c2_choice, -1, 1U,
                            chartInstance->c2_side != c2_choice)) ||
          covrtEmlCondEval(chartInstance->c2_covrtInstance, 4U, 0, 106,
                           covrtRelationalopUpdateFcn
                           (chartInstance->c2_covrtInstance, 4U, 0U, 74U,
                            (real_T)chartInstance->c2_mode, 0.0, -1, 0U, (real_T)
                            chartInstance->c2_mode == 0.0))) {
        covrtEmlMcdcEval(chartInstance->c2_covrtInstance, 4U, 0, 39, true);
        covrtEmlIfEval(chartInstance->c2_covrtInstance, 4U, 0, 51, true);
        chartInstance->c2_count = 0.0;
      } else {
        covrtEmlMcdcEval(chartInstance->c2_covrtInstance, 4U, 0, 39, false);
        covrtEmlIfEval(chartInstance->c2_covrtInstance, 4U, 0, 51, false);
      }

      chartInstance->c2_side = c2_choice;
      chartInstance->c2_count += 0.01;
      chartInstance->c2_mode = 1;
      if (covrtEmlIfEval(chartInstance->c2_covrtInstance, 4U, 0, 52,
                         covrtRelationalopUpdateFcn
                         (chartInstance->c2_covrtInstance, 4U, 0U, 75U,
                          chartInstance->c2_count, 0.08, -1, 5U,
                          chartInstance->c2_count >= 0.08))) {
        chartInstance->c2_width = c2_w + chartInstance->c2_side * c2_b_center;
        c2_dest = chartInstance->c2_side * chartInstance->c2_width;
        c2_s_varargin_2 = c2_speed * 2.5;
        c2_re_y = c2_s_varargin_2;
        c2_ue_y = c2_re_y;
        c2_bf_y = c2_ue_y;
        c2_u_b = c2_bf_y;
        c2_if_y = c2_u_b;
        c2_lf_y = c2_if_y;
        chartInstance->c2_planLen = muDoubleScalarMax(24.0, c2_lf_y);
        chartInstance->c2_mode = 2;
        chartInstance->c2_stable = 0.0;
        chartInstance->c2_firstBrake = 0.0;
        chartInstance->c2_lastReject = 0.0;
        chartInstance->c2_usedMap = c2_mapUsed;
        chartInstance->c2_passS = chartInstance->c2_gap + 3.51;
        c2_y_varargin_2 = c2_speed - chartInstance->c2_rate;
        c2_dg_y = c2_y_varargin_2;
        c2_ig_y = c2_dg_y;
        c2_jg_y = c2_ig_y;
        c2_bb_b = c2_jg_y;
        c2_mg_y = c2_bb_b;
        c2_pg_y = c2_mg_y;
        chartInstance->c2_obsV = muDoubleScalarMax(0.0, c2_pg_y);
        chartInstance->c2_returnTime = 0.0;
      }
    } else {
      chartInstance->c2_count = 0.0;
      chartInstance->c2_side = 0.0;
      chartInstance->c2_mode = 0;
    }
  }

  if (covrtEmlIfEval(chartInstance->c2_covrtInstance, 4U, 0, 53,
                     covrtRelationalopUpdateFcn(chartInstance->c2_covrtInstance,
        4U, 0U, 76U, (real_T)chartInstance->c2_mode, 3.0, -1, 0U, (real_T)
        chartInstance->c2_mode == 3.0))) {
    if ((covrtEmlCondEval(chartInstance->c2_covrtInstance, 4U, 0, 107,
                          chartInstance->c2_side < 0.0) && covrtEmlCondEval
         (chartInstance->c2_covrtInstance, 4U, 0, 108, c2_b_leftW > 0.0)) ||
        (covrtEmlCondEval(chartInstance->c2_covrtInstance, 4U, 0, 109,
                          chartInstance->c2_side > 0.0) && covrtEmlCondEval
         (chartInstance->c2_covrtInstance, 4U, 0, 110, c2_b_rightW > 0.0))) {
      c2_b10 = true;
    } else {
      c2_b10 = false;
    }

    c2_innerOK = covrtEmlMcdcEval(chartInstance->c2_covrtInstance, 4U, 0, 40,
      c2_b10);
    c2_guard1 = false;
    if (covrtEmlCondEval(chartInstance->c2_covrtInstance, 4U, 0, 111,
                         covrtRelationalopUpdateFcn
                         (chartInstance->c2_covrtInstance, 4U, 0U, 77U, c2_s,
                          chartInstance->c2_passS + 12.0, -1, 4U, c2_s >
                          chartInstance->c2_passS + 12.0)) && covrtEmlCondEval
        (chartInstance->c2_covrtInstance, 4U, 0, 112, covrtRelationalopUpdateFcn
         (chartInstance->c2_covrtInstance, 4U, 0U, 78U, c2_origin, 1.0E+6, -1,
          5U, c2_origin >= 1.0E+6)) && covrtEmlCondEval
        (chartInstance->c2_covrtInstance, 4U, 0, 113, c2_innerOK) &&
        covrtEmlCondEval(chartInstance->c2_covrtInstance, 4U, 0, 114,
                         c2_b_hostOK)) {
      c2_kf_x = c2_b_center;
      c2_mf_x = c2_kf_x;
      c2_nf_x = c2_mf_x;
      c2_ge_y = muDoubleScalarAbs(c2_nf_x);
      c2_of_x = c2_b_center;
      c2_pf_x = c2_of_x;
      c2_qf_x = c2_pf_x;
      c2_ne_y = muDoubleScalarAbs(c2_qf_x);
      if (covrtEmlCondEval(chartInstance->c2_covrtInstance, 4U, 0, 115,
                           covrtRelationalopUpdateFcn
                           (chartInstance->c2_covrtInstance, 4U, 0U, 79U,
                            c2_ge_y, 0.45, -1, 2U, c2_ne_y < 0.45)) &&
          covrtEmlCondEval(chartInstance->c2_covrtInstance, 4U, 0, 116,
                           covrtRelationalopUpdateFcn
                           (chartInstance->c2_covrtInstance, 4U, 0U, 80U,
                            chartInstance->c2_brakeLevel, 0.0, -1, 0U,
                            chartInstance->c2_brakeLevel == 0.0)) &&
          covrtEmlCondEval(chartInstance->c2_covrtInstance, 4U, 0, 117,
                           covrtRelationalopUpdateFcn
                           (chartInstance->c2_covrtInstance, 4U, 0U, 81U,
                            c2_speed, 5.0, -1, 4U, c2_speed > 5.0))) {
        c2_rf_x = c2_psi;
        c2_sf_x = c2_rf_x;
        c2_uf_x = c2_sf_x;
        c2_af_y = muDoubleScalarAbs(c2_uf_x);
        c2_xf_x = c2_psi;
        c2_yf_x = c2_xf_x;
        c2_bg_x = c2_yf_x;
        c2_pf_y = muDoubleScalarAbs(c2_bg_x);
        if (covrtEmlCondEval(chartInstance->c2_covrtInstance, 4U, 0, 118,
                             covrtRelationalopUpdateFcn
                             (chartInstance->c2_covrtInstance, 4U, 0U, 82U,
                              c2_af_y, 0.06, -1, 2U, c2_pf_y < 0.06))) {
          c2_eg_x = c2_b_yaw_rate;
          c2_gg_x = c2_eg_x;
          c2_ig_x = c2_gg_x;
          c2_xf_y = muDoubleScalarAbs(c2_ig_x);
          c2_kg_x = c2_b_yaw_rate;
          c2_mg_x = c2_kg_x;
          c2_og_x = c2_mg_x;
          c2_hg_y = muDoubleScalarAbs(c2_og_x);
          if (covrtEmlCondEval(chartInstance->c2_covrtInstance, 4U, 0, 119,
                               covrtRelationalopUpdateFcn
                               (chartInstance->c2_covrtInstance, 4U, 0U, 83U,
                                c2_xf_y, 3.0, -1, 2U, c2_hg_y < 3.0))) {
            covrtEmlMcdcEval(chartInstance->c2_covrtInstance, 4U, 0, 41, true);
            covrtEmlIfEval(chartInstance->c2_covrtInstance, 4U, 0, 54, true);
            chartInstance->c2_returnTime += 0.01;
          } else {
            c2_guard1 = true;
          }
        } else {
          c2_guard1 = true;
        }
      } else {
        c2_guard1 = true;
      }
    } else {
      c2_guard1 = true;
    }

    if (c2_guard1) {
      covrtEmlMcdcEval(chartInstance->c2_covrtInstance, 4U, 0, 41, false);
      covrtEmlIfEval(chartInstance->c2_covrtInstance, 4U, 0, 54, false);
      chartInstance->c2_returnTime = 0.0;
    }

    if (covrtEmlIfEval(chartInstance->c2_covrtInstance, 4U, 0, 55,
                       covrtRelationalopUpdateFcn
                       (chartInstance->c2_covrtInstance, 4U, 0U, 84U,
                        chartInstance->c2_returnTime, 0.4, -1, 5U,
                        chartInstance->c2_returnTime >= 0.4))) {
      chartInstance->c2_mode = 4;
      chartInstance->c2_backStart = c2_s;
      chartInstance->c2_backY = c2_h_y;
      c2_dest = 0.0;
      chartInstance->c2_stable = 0.0;
      c2_t_varargin_2 = c2_speed * 2.5;
      c2_te_y = c2_t_varargin_2;
      c2_ye_y = c2_te_y;
      c2_ef_y = c2_ye_y;
      c2_v_b = c2_ef_y;
      c2_kf_y = c2_v_b;
      c2_of_y = c2_kf_y;
      chartInstance->c2_planLen = muDoubleScalarMax(24.0, c2_of_y);
    }
  }

  c2_cmd = c2_b_pf_steer;
  if (covrtEmlIfEval(chartInstance->c2_covrtInstance, 4U, 0, 56,
                     covrtRelationalopUpdateFcn(chartInstance->c2_covrtInstance,
        4U, 0U, 85U, (real_T)chartInstance->c2_mode, 2.0, -1, 5U, (real_T)
        chartInstance->c2_mode >= 2.0))) {
    c2_startY = 0.0;
    c2_fromS = 0.0;
    if (covrtEmlIfEval(chartInstance->c2_covrtInstance, 4U, 0, 57,
                       covrtRelationalopUpdateFcn
                       (chartInstance->c2_covrtInstance, 4U, 0U, 86U, (real_T)
                        chartInstance->c2_mode, 4.0, -1, 0U, (real_T)
                        chartInstance->c2_mode == 4.0))) {
      c2_startY = chartInstance->c2_backY;
      c2_fromS = chartInstance->c2_backStart;
    }

    c2_p_varargin_2 = (c2_s - c2_fromS) / chartInstance->c2_planLen;
    c2_ee_y = c2_p_varargin_2;
    c2_fe_y = c2_ee_y;
    c2_ie_y = c2_fe_y;
    c2_r_b = c2_ie_y;
    c2_le_y = c2_r_b;
    c2_me_y = c2_le_y;
    c2_b_minval = muDoubleScalarMin(1.0, c2_me_y);
    c2_r_varargin_2 = c2_b_minval;
    c2_qe_y = c2_r_varargin_2;
    c2_se_y = c2_qe_y;
    c2_xe_y = c2_se_y;
    c2_t_b = c2_xe_y;
    c2_hf_y = c2_t_b;
    c2_jf_y = c2_hf_y;
    c2_u = muDoubleScalarMax(0.0, c2_jf_y);
    c2_amp = c2_dest - c2_startY;
    c2_b_st.site = &c2_d_emlrtRSI;
    c2_j_a = c2_u;
    c2_c_st.site = &c2_i_emlrtRSI;
    c2_k_a = c2_j_a;
    c2_d_st.site = &c2_j_emlrtRSI;
    c2_l_a = c2_k_a;
    if (c2_fltpower_domain_error(chartInstance)) {
      sf_mex_call(&c2_d_st, &c2_emlrtMCI, "error", 0U, 2U, 14,
                  c2_emlrt_marshallOut(chartInstance, c2_cv), 14, sf_mex_call
                  (&c2_d_st, NULL, "getString", 1U, 1U, 14, sf_mex_call(&c2_d_st,
        NULL, "message", 1U, 1U, 14, c2_emlrt_marshallOut(chartInstance, c2_cv))));
    }

    c2_m_a = c2_l_a;
    c2_n_a = c2_m_a;
    c2_c = muDoubleScalarPower(c2_n_a, 3.0);
    c2_b_st.site = &c2_d_emlrtRSI;
    c2_o_a = c2_u;
    c2_c_st.site = &c2_i_emlrtRSI;
    c2_p_a = c2_o_a;
    c2_d_st.site = &c2_j_emlrtRSI;
    c2_q_a = c2_p_a;
    if (c2_b_fltpower_domain_error(chartInstance)) {
      sf_mex_call(&c2_d_st, &c2_emlrtMCI, "error", 0U, 2U, 14,
                  c2_emlrt_marshallOut(chartInstance, c2_cv), 14, sf_mex_call
                  (&c2_d_st, NULL, "getString", 1U, 1U, 14, sf_mex_call(&c2_d_st,
        NULL, "message", 1U, 1U, 14, c2_emlrt_marshallOut(chartInstance, c2_cv))));
    }

    c2_r_a = c2_q_a;
    c2_s_a = c2_r_a;
    c2_b_c = c2_s_a * c2_s_a;
    c2_refY = c2_startY + c2_amp * c2_c * ((10.0 - 15.0 * c2_u) + 6.0 * c2_b_c);
    c2_b_st.site = &c2_e_emlrtRSI;
    c2_t_a = c2_u;
    c2_c_st.site = &c2_i_emlrtRSI;
    c2_u_a = c2_t_a;
    c2_d_st.site = &c2_j_emlrtRSI;
    c2_v_a = c2_u_a;
    if (c2_b_fltpower_domain_error(chartInstance)) {
      sf_mex_call(&c2_d_st, &c2_emlrtMCI, "error", 0U, 2U, 14,
                  c2_emlrt_marshallOut(chartInstance, c2_cv), 14, sf_mex_call
                  (&c2_d_st, NULL, "getString", 1U, 1U, 14, sf_mex_call(&c2_d_st,
        NULL, "message", 1U, 1U, 14, c2_emlrt_marshallOut(chartInstance, c2_cv))));
    }

    c2_w_a = c2_v_a;
    c2_x_a = c2_w_a;
    c2_c_c = c2_x_a * c2_x_a;
    c2_b_st.site = &c2_e_emlrtRSI;
    c2_y_a = 1.0 - c2_u;
    c2_c_st.site = &c2_i_emlrtRSI;
    c2_ab_a = c2_y_a;
    c2_d_st.site = &c2_j_emlrtRSI;
    c2_bb_a = c2_ab_a;
    if (c2_b_fltpower_domain_error(chartInstance)) {
      sf_mex_call(&c2_d_st, &c2_emlrtMCI, "error", 0U, 2U, 14,
                  c2_emlrt_marshallOut(chartInstance, c2_cv), 14, sf_mex_call
                  (&c2_d_st, NULL, "getString", 1U, 1U, 14, sf_mex_call(&c2_d_st,
        NULL, "message", 1U, 1U, 14, c2_emlrt_marshallOut(chartInstance, c2_cv))));
    }

    c2_cb_a = c2_bb_a;
    c2_db_a = c2_cb_a;
    c2_d_c = c2_db_a * c2_db_a;
    c2_slope = c2_amp * 30.0 * c2_c_c * c2_d_c / chartInstance->c2_planLen;
    c2_b_st.site = &c2_f_emlrtRSI;
    c2_eb_a = chartInstance->c2_planLen;
    c2_c_st.site = &c2_i_emlrtRSI;
    c2_fb_a = c2_eb_a;
    c2_d_st.site = &c2_j_emlrtRSI;
    c2_gb_a = c2_fb_a;
    if (c2_b_fltpower_domain_error(chartInstance)) {
      sf_mex_call(&c2_d_st, &c2_emlrtMCI, "error", 0U, 2U, 14,
                  c2_emlrt_marshallOut(chartInstance, c2_cv), 14, sf_mex_call
                  (&c2_d_st, NULL, "getString", 1U, 1U, 14, sf_mex_call(&c2_d_st,
        NULL, "message", 1U, 1U, 14, c2_emlrt_marshallOut(chartInstance, c2_cv))));
    }

    c2_hb_a = c2_gb_a;
    c2_ib_a = c2_hb_a;
    c2_e_c = c2_ib_a * c2_ib_a;
    c2_second = c2_amp * 60.0 * c2_u * (1.0 - c2_u) * (1.0 - 2.0 * c2_u) /
      c2_e_c;
    c2_b_st.site = &c2_g_emlrtRSI;
    c2_jb_a = 1.0 + c2_slope * c2_slope;
    c2_c_st.site = &c2_i_emlrtRSI;
    c2_kb_a = c2_jb_a;
    c2_d_st.site = &c2_j_emlrtRSI;
    c2_lb_a = c2_kb_a;
    if (c2_c_fltpower_domain_error(chartInstance, c2_lb_a)) {
      sf_mex_call(&c2_d_st, &c2_emlrtMCI, "error", 0U, 2U, 14,
                  c2_emlrt_marshallOut(chartInstance, c2_cv), 14, sf_mex_call
                  (&c2_d_st, NULL, "getString", 1U, 1U, 14, sf_mex_call(&c2_d_st,
        NULL, "message", 1U, 1U, 14, c2_emlrt_marshallOut(chartInstance, c2_cv))));
    }

    c2_mb_a = c2_lb_a;
    c2_nb_a = c2_mb_a;
    c2_f_c = muDoubleScalarPower(c2_nb_a, 1.5);
    c2_curv = c2_second / c2_f_c;
    c2_err = c2_refY - c2_h_y;
    c2_pg_x = c2_slope;
    c2_qg_x = c2_pg_x;
    c2_qg_x = muDoubleScalarAtan(c2_qg_x);
    c2_errH = c2_qg_x - c2_psi;
    c2_fb_varargin_2 = 0.65 * c2_speed;
    c2_mh_y = c2_fb_varargin_2;
    c2_nh_y = c2_mh_y;
    c2_oh_y = c2_nh_y;
    c2_hb_b = c2_oh_y;
    c2_ph_y = c2_hb_b;
    c2_qh_y = c2_ph_y;
    c2_e_maxval = muDoubleScalarMax(6.0, c2_qh_y);
    c2_gb_varargin_2 = c2_e_maxval;
    c2_rh_y = c2_gb_varargin_2;
    c2_sh_y = c2_rh_y;
    c2_th_y = c2_sh_y;
    c2_ib_b = c2_th_y;
    c2_uh_y = c2_ib_b;
    c2_vh_y = c2_uh_y;
    c2_look = muDoubleScalarMin(14.0, c2_vh_y);
    c2_b_st.site = &c2_h_emlrtRSI;
    c2_ob_a = c2_look;
    c2_c_st.site = &c2_i_emlrtRSI;
    c2_pb_a = c2_ob_a;
    c2_d_st.site = &c2_j_emlrtRSI;
    c2_qb_a = c2_pb_a;
    if (c2_b_fltpower_domain_error(chartInstance)) {
      sf_mex_call(&c2_d_st, &c2_emlrtMCI, "error", 0U, 2U, 14,
                  c2_emlrt_marshallOut(chartInstance, c2_cv), 14, sf_mex_call
                  (&c2_d_st, NULL, "getString", 1U, 1U, 14, sf_mex_call(&c2_d_st,
        NULL, "message", 1U, 1U, 14, c2_emlrt_marshallOut(chartInstance, c2_cv))));
    }

    c2_rb_a = c2_qb_a;
    c2_sb_a = c2_rb_a;
    c2_g_c = c2_sb_a * c2_sb_a;
    c2_rg_x = c2_errH;
    c2_sg_x = c2_rg_x;
    c2_sg_x = muDoubleScalarSin(c2_sg_x);
    c2_k = (c2_curv + 2.0 * c2_err / c2_g_c) + 2.0 * c2_sg_x / c2_look;
    c2_tg_x = 2.609 * c2_k;
    c2_ug_x = c2_tg_x;
    c2_ug_x = muDoubleScalarAtan(c2_ug_x);
    c2_cmd = 20.0 * c2_ug_x * 180.0 / 3.1415926535897931;
    c2_guard1 = false;
    if (covrtEmlCondEval(chartInstance->c2_covrtInstance, 4U, 0, 120,
                         covrtRelationalopUpdateFcn
                         (chartInstance->c2_covrtInstance, 4U, 0U, 87U, c2_u,
                          0.98, -1, 5U, c2_u >= 0.98))) {
      c2_vg_x = c2_h_y - c2_dest;
      c2_wg_x = c2_vg_x;
      c2_xg_x = c2_wg_x;
      c2_wh_y = muDoubleScalarAbs(c2_xg_x);
      c2_yg_x = c2_h_y - c2_dest;
      c2_ah_x = c2_yg_x;
      c2_bh_x = c2_ah_x;
      c2_yh_y = muDoubleScalarAbs(c2_bh_x);
      if (covrtEmlCondEval(chartInstance->c2_covrtInstance, 4U, 0, 121,
                           covrtRelationalopUpdateFcn
                           (chartInstance->c2_covrtInstance, 4U, 0U, 88U,
                            c2_wh_y, 0.32, -1, 2U, c2_yh_y < 0.32))) {
        c2_ch_x = c2_psi;
        c2_dh_x = c2_ch_x;
        c2_eh_x = c2_dh_x;
        c2_ei_y = muDoubleScalarAbs(c2_eh_x);
        c2_fh_x = c2_psi;
        c2_gh_x = c2_fh_x;
        c2_hh_x = c2_gh_x;
        c2_hi_y = muDoubleScalarAbs(c2_hh_x);
        if (covrtEmlCondEval(chartInstance->c2_covrtInstance, 4U, 0, 122,
                             covrtRelationalopUpdateFcn
                             (chartInstance->c2_covrtInstance, 4U, 0U, 89U,
                              c2_ei_y, 0.045, -1, 2U, c2_hi_y < 0.045))) {
          c2_ih_x = c2_b_yaw_rate;
          c2_jh_x = c2_ih_x;
          c2_kh_x = c2_jh_x;
          c2_li_y = muDoubleScalarAbs(c2_kh_x);
          c2_lh_x = c2_b_yaw_rate;
          c2_mh_x = c2_lh_x;
          c2_nh_x = c2_mh_x;
          c2_pi_y = muDoubleScalarAbs(c2_nh_x);
          if (covrtEmlCondEval(chartInstance->c2_covrtInstance, 4U, 0, 123,
                               covrtRelationalopUpdateFcn
                               (chartInstance->c2_covrtInstance, 4U, 0U, 90U,
                                c2_li_y, 4.0, -1, 2U, c2_pi_y < 4.0))) {
            covrtEmlMcdcEval(chartInstance->c2_covrtInstance, 4U, 0, 42, true);
            covrtEmlIfEval(chartInstance->c2_covrtInstance, 4U, 0, 58, true);
            chartInstance->c2_stable += 0.01;
          } else {
            c2_guard1 = true;
          }
        } else {
          c2_guard1 = true;
        }
      } else {
        c2_guard1 = true;
      }
    } else {
      c2_guard1 = true;
    }

    if (c2_guard1) {
      covrtEmlMcdcEval(chartInstance->c2_covrtInstance, 4U, 0, 42, false);
      covrtEmlIfEval(chartInstance->c2_covrtInstance, 4U, 0, 58, false);
      chartInstance->c2_stable = 0.0;
    }

    if (covrtEmlIfEval(chartInstance->c2_covrtInstance, 4U, 0, 59,
                       covrtRelationalopUpdateFcn
                       (chartInstance->c2_covrtInstance, 4U, 0U, 91U,
                        chartInstance->c2_stable, 0.2, -1, 5U,
                        chartInstance->c2_stable >= 0.2))) {
      if (covrtEmlIfEval(chartInstance->c2_covrtInstance, 4U, 0, 60,
                         covrtRelationalopUpdateFcn
                         (chartInstance->c2_covrtInstance, 4U, 0U, 92U, (real_T)
                          chartInstance->c2_mode, 4.0, -1, 0U, (real_T)
                          chartInstance->c2_mode == 4.0))) {
        chartInstance->c2_mode = 0;
        chartInstance->c2_side = 0.0;
        chartInstance->c2_count = 0.0;
        chartInstance->c2_stable = 0.0;
        chartInstance->c2_returnTime = 0.0;
      } else {
        chartInstance->c2_mode = 3;
      }
    }

    c2_hb_varargin_2 = c2_cmd;
    c2_xh_y = c2_hb_varargin_2;
    c2_ai_y = c2_xh_y;
    c2_bi_y = c2_ai_y;
    c2_jb_b = c2_bi_y;
    c2_ci_y = c2_jb_b;
    c2_di_y = c2_ci_y;
    c2_f_minval = muDoubleScalarMin(500.0, c2_di_y);
    c2_ib_varargin_2 = c2_f_minval;
    c2_fi_y = c2_ib_varargin_2;
    c2_gi_y = c2_fi_y;
    c2_ii_y = c2_gi_y;
    c2_kb_b = c2_ii_y;
    c2_ji_y = c2_kb_b;
    c2_ki_y = c2_ji_y;
    c2_cmd = muDoubleScalarMax(-500.0, c2_ki_y);
    c2_jb_varargin_2 = c2_cmd - chartInstance->c2_lastCmd;
    c2_mi_y = c2_jb_varargin_2;
    c2_ni_y = c2_mi_y;
    c2_oi_y = c2_ni_y;
    c2_lb_b = c2_oi_y;
    c2_qi_y = c2_lb_b;
    c2_ri_y = c2_qi_y;
    c2_g_minval = muDoubleScalarMin(6.0, c2_ri_y);
    c2_kb_varargin_2 = c2_g_minval;
    c2_si_y = c2_kb_varargin_2;
    c2_ti_y = c2_si_y;
    c2_ui_y = c2_ti_y;
    c2_mb_b = c2_ui_y;
    c2_vi_y = c2_mb_b;
    c2_wi_y = c2_vi_y;
    c2_f_maxval = muDoubleScalarMax(-6.0, c2_wi_y);
    c2_cmd = chartInstance->c2_lastCmd + c2_f_maxval;
  }

  c2_b_delta_steer = c2_cmd;
  chartInstance->c2_lastCmd = c2_cmd;
  c2_gas = c2_b_pf_throttle;
  c2_pressure = c2_b_pf_brake;
  if (covrtEmlIfEval(chartInstance->c2_covrtInstance, 4U, 0, 61,
                     covrtRelationalopUpdateFcn(chartInstance->c2_covrtInstance,
        4U, 0U, 93U, (real_T)chartInstance->c2_mode, 2.0, -1, 5U, (real_T)
        chartInstance->c2_mode >= 2.0))) {
    c2_q_varargin_2 = 8.0 + 10.0 * (15.0 - c2_speed);
    c2_he_y = c2_q_varargin_2;
    c2_je_y = c2_he_y;
    c2_ke_y = c2_je_y;
    c2_s_b = c2_ke_y;
    c2_oe_y = c2_s_b;
    c2_pe_y = c2_oe_y;
    c2_c_minval = muDoubleScalarMin(24.0, c2_pe_y);
    c2_v_varargin_2 = c2_c_minval;
    c2_we_y = c2_v_varargin_2;
    c2_df_y = c2_we_y;
    c2_gf_y = c2_df_y;
    c2_x_b = c2_gf_y;
    c2_nf_y = c2_x_b;
    c2_rf_y = c2_nf_y;
    c2_gas = muDoubleScalarMax(0.0, c2_rf_y);
    c2_x_varargin_2 = 8.0 * ((c2_speed - 15.0) - 0.8);
    c2_tf_y = c2_x_varargin_2;
    c2_wf_y = c2_tf_y;
    c2_ag_y = c2_wf_y;
    c2_ab_b = c2_ag_y;
    c2_cg_y = c2_ab_b;
    c2_gg_y = c2_cg_y;
    c2_b_maxval = muDoubleScalarMax(0.0, c2_gg_y);
    c2_bb_varargin_2 = c2_b_maxval;
    c2_lg_y = c2_bb_varargin_2;
    c2_og_y = c2_lg_y;
    c2_rg_y = c2_og_y;
    c2_db_b = c2_rg_y;
    c2_vg_y = c2_db_b;
    c2_yg_y = c2_vg_y;
    c2_pressure = muDoubleScalarMin(25.0, c2_yg_y);
  }

  if (covrtEmlCondEval(chartInstance->c2_covrtInstance, 4U, 0, 124,
                       covrtRelationalopUpdateFcn
                       (chartInstance->c2_covrtInstance, 4U, 0U, 94U, (real_T)
                        chartInstance->c2_mode, 1.0, -1, 0U, (real_T)
                        chartInstance->c2_mode == 1.0)) || covrtEmlCondEval
      (chartInstance->c2_covrtInstance, 4U, 0, 125, covrtRelationalopUpdateFcn
       (chartInstance->c2_covrtInstance, 4U, 0U, 95U, c2_ttc, 3.1, -1, 2U,
        c2_ttc < 3.1)) || (covrtEmlCondEval(chartInstance->c2_covrtInstance, 4U,
        0, 126, covrtRelationalopUpdateFcn(chartInstance->c2_covrtInstance, 4U,
         0U, 96U, (real_T)chartInstance->c2_mode, 2.0, -1, 0U, (real_T)
         chartInstance->c2_mode == 2.0)) && covrtEmlCondEval
       (chartInstance->c2_covrtInstance, 4U, 0, MAX_int8_T,
        covrtRelationalopUpdateFcn(chartInstance->c2_covrtInstance, 4U, 0U, 97U,
         chartInstance->c2_gap, 1.0E+6, -1, 2U, chartInstance->c2_gap < 1.0E+6))))
  {
    covrtEmlMcdcEval(chartInstance->c2_covrtInstance, 4U, 0, 43, true);
    covrtEmlIfEval(chartInstance->c2_covrtInstance, 4U, 0, 62, true);
    c2_gas = 0.0;
  } else {
    covrtEmlMcdcEval(chartInstance->c2_covrtInstance, 4U, 0, 43, false);
    covrtEmlIfEval(chartInstance->c2_covrtInstance, 4U, 0, 62, false);
  }

  if (covrtEmlIfEval(chartInstance->c2_covrtInstance, 4U, 0, 63,
                     covrtRelationalopUpdateFcn(chartInstance->c2_covrtInstance,
        4U, 0U, 98U, chartInstance->c2_brakeLevel, 2.0, -1, 5U,
        chartInstance->c2_brakeLevel >= 2.0))) {
    c2_pressure = 100.0;
  } else if (covrtEmlIfEval(chartInstance->c2_covrtInstance, 4U, 0, 64,
              covrtRelationalopUpdateFcn(chartInstance->c2_covrtInstance, 4U, 0U,
    99U, chartInstance->c2_brakeLevel, 1.0, -1, 5U, chartInstance->c2_brakeLevel
    >= 1.0))) {
    c2_h_varargin_1 = c2_pressure;
    c2_tf_x = c2_h_varargin_1;
    c2_vf_x = c2_tf_x;
    c2_wf_x = c2_vf_x;
    c2_i_a = c2_wf_x;
    c2_ag_x = c2_i_a;
    c2_cg_x = c2_ag_x;
    c2_pressure = muDoubleScalarMax(c2_cg_x, 45.0);
  }

  c2_u_varargin_2 = c2_pressure;
  c2_ve_y = c2_u_varargin_2;
  c2_cf_y = c2_ve_y;
  c2_ff_y = c2_cf_y;
  c2_w_b = c2_ff_y;
  c2_mf_y = c2_w_b;
  c2_qf_y = c2_mf_y;
  c2_d_minval = muDoubleScalarMin(100.0, c2_qf_y);
  c2_w_varargin_2 = c2_d_minval;
  c2_sf_y = c2_w_varargin_2;
  c2_vf_y = c2_sf_y;
  c2_yf_y = c2_vf_y;
  c2_y_b = c2_yf_y;
  c2_bg_y = c2_y_b;
  c2_fg_y = c2_bg_y;
  c2_b_Brake_pressure = muDoubleScalarMax(0.0, c2_fg_y);
  c2_ab_varargin_2 = c2_gas;
  c2_kg_y = c2_ab_varargin_2;
  c2_ng_y = c2_kg_y;
  c2_qg_y = c2_ng_y;
  c2_cb_b = c2_qg_y;
  c2_ug_y = c2_cb_b;
  c2_xg_y = c2_ug_y;
  c2_e_minval = muDoubleScalarMin(100.0, c2_xg_y);
  c2_db_varargin_2 = c2_e_minval;
  c2_ch_y = c2_db_varargin_2;
  c2_dh_y = c2_ch_y;
  c2_eh_y = c2_dh_y;
  c2_fb_b = c2_eh_y;
  c2_hh_y = c2_fb_b;
  c2_jh_y = c2_hh_y;
  c2_b_Throttle = muDoubleScalarMax(0.0, c2_jh_y);
  if (covrtEmlIfEval(chartInstance->c2_covrtInstance, 4U, 0, 65,
                     covrtRelationalopUpdateFcn(chartInstance->c2_covrtInstance,
        4U, 0U, 100U, c2_b_Brake_pressure, 0.0, -1, 4U, c2_b_Brake_pressure >
        0.0))) {
    c2_b_Throttle = 0.0;
  }

  c2_b_lane_change_flag = chartInstance->c2_mode;
  c2_b_emergency_flag = (chartInstance->c2_brakeLevel >= 2.0);
  c2_b_debug_obstacle_dist = chartInstance->c2_gap;
  c2_b_debug_obstacle_ttc = c2_ttc;
  covrtEmlIfEval(chartInstance->c2_covrtInstance, 4U, 0, 66, true);
  if (covrtEmlCondEval(chartInstance->c2_covrtInstance, 4U, 0, 128,
                       covrtRelationalopUpdateFcn
                       (chartInstance->c2_covrtInstance, 4U, 0U, 101U, (real_T)
                        chartInstance->c2_mode, 2.0, -1, 5U, (real_T)
                        chartInstance->c2_mode >= 2.0)) && covrtEmlCondEval
      (chartInstance->c2_covrtInstance, 4U, 0, 129, chartInstance->c2_usedMap))
  {
    covrtEmlMcdcEval(chartInstance->c2_covrtInstance, 4U, 0, 44, true);
    covrtEmlIfEval(chartInstance->c2_covrtInstance, 4U, 0, 67, true);
    c2_reason = 20.0;
  } else {
    covrtEmlMcdcEval(chartInstance->c2_covrtInstance, 4U, 0, 44, false);
    covrtEmlIfEval(chartInstance->c2_covrtInstance, 4U, 0, 67, false);
    if (covrtEmlCondEval(chartInstance->c2_covrtInstance, 4U, 0, 130,
                         covrtRelationalopUpdateFcn
                         (chartInstance->c2_covrtInstance, 4U, 0U, 102U, (real_T)
                          chartInstance->c2_mode, 2.0, -1, 2U, (real_T)
                          chartInstance->c2_mode < 2.0)) && covrtEmlCondEval
        (chartInstance->c2_covrtInstance, 4U, 0, 131, covrtRelationalopUpdateFcn
         (chartInstance->c2_covrtInstance, 4U, 0U, 103U,
          chartInstance->c2_firstBrake, 0.0, -1, 4U,
          chartInstance->c2_firstBrake > 0.0))) {
      covrtEmlMcdcEval(chartInstance->c2_covrtInstance, 4U, 0, 45, true);
      covrtEmlIfEval(chartInstance->c2_covrtInstance, 4U, 0, 68, true);
      c2_reason = chartInstance->c2_firstBrake;
    } else {
      covrtEmlMcdcEval(chartInstance->c2_covrtInstance, 4U, 0, 45, false);
      covrtEmlIfEval(chartInstance->c2_covrtInstance, 4U, 0, 68, false);
    }
  }

  if (covrtEmlCondEval(chartInstance->c2_covrtInstance, 4U, 0, 132,
                       covrtRelationalopUpdateFcn
                       (chartInstance->c2_covrtInstance, 4U, 0U, 104U, (real_T)
                        chartInstance->c2_mode, 2.0, -1, 0U, (real_T)
                        chartInstance->c2_mode == 2.0)) && covrtEmlCondEval
      (chartInstance->c2_covrtInstance, 4U, 0, 133, covrtRelationalopUpdateFcn
       (chartInstance->c2_covrtInstance, 4U, 0U, 105U, c2_s, -0.5, -1, 2U, c2_s <
        -0.5))) {
    covrtEmlMcdcEval(chartInstance->c2_covrtInstance, 4U, 0, 46, true);
    covrtEmlIfEval(chartInstance->c2_covrtInstance, 4U, 0, 69, true);
    c2_reason = 15.0;
  } else {
    covrtEmlMcdcEval(chartInstance->c2_covrtInstance, 4U, 0, 46, false);
    covrtEmlIfEval(chartInstance->c2_covrtInstance, 4U, 0, 69, false);
    if (covrtEmlCondEval(chartInstance->c2_covrtInstance, 4U, 0, 134,
                         covrtRelationalopUpdateFcn
                         (chartInstance->c2_covrtInstance, 4U, 0U, 106U, (real_T)
                          chartInstance->c2_mode, 2.0, -1, 0U, (real_T)
                          chartInstance->c2_mode == 2.0)) && covrtEmlCondEval
        (chartInstance->c2_covrtInstance, 4U, 0, 135, covrtRelationalopUpdateFcn
         (chartInstance->c2_covrtInstance, 4U, 0U, 107U, chartInstance->c2_side *
          c2_h_y, -0.3, -1, 2U, chartInstance->c2_side * c2_h_y < -0.3))) {
      covrtEmlMcdcEval(chartInstance->c2_covrtInstance, 4U, 0, 47, true);
      covrtEmlIfEval(chartInstance->c2_covrtInstance, 4U, 0, 70, true);
      c2_reason = 16.0;
    } else {
      covrtEmlMcdcEval(chartInstance->c2_covrtInstance, 4U, 0, 47, false);
      covrtEmlIfEval(chartInstance->c2_covrtInstance, 4U, 0, 70, false);
    }
  }

  c2_b_debug_lane_viable = c2_reason;
  c2_b_debug_left_valid = c2_b_delta_steer;
  if (c2_rightOK && (!c2_active)) {
    c2_b12 = true;
  } else {
    c2_b12 = false;
  }

  c2_b_debug_right_valid = (real_T)c2_b12;
  *chartInstance->c2_delta_steer = c2_b_delta_steer;
  *chartInstance->c2_Throttle = c2_b_Throttle;
  *chartInstance->c2_Brake_pressure = c2_b_Brake_pressure;
  *chartInstance->c2_Auto_GearShift = 1;
  *chartInstance->c2_lane_change_flag = c2_b_lane_change_flag;
  *chartInstance->c2_emergency_flag = c2_b_emergency_flag;
  *chartInstance->c2_debug_obstacle_dist = c2_b_debug_obstacle_dist;
  *chartInstance->c2_debug_obstacle_ttc = c2_b_debug_obstacle_ttc;
  *chartInstance->c2_debug_lane_viable = c2_b_debug_lane_viable;
  *chartInstance->c2_debug_left_valid = c2_b_debug_left_valid;
  *chartInstance->c2_debug_right_valid = c2_b_debug_right_valid;
  c2_do_animation_call_c2_Experiment_1_cs(chartInstance);
  covrtSigUpdateFcn(chartInstance->c2_covrtInstance, 17U,
                    *chartInstance->c2_delta_steer);
  covrtSigUpdateFcn(chartInstance->c2_covrtInstance, 18U,
                    *chartInstance->c2_Throttle);
  covrtSigUpdateFcn(chartInstance->c2_covrtInstance, 19U,
                    *chartInstance->c2_Brake_pressure);
  covrtSigUpdateFcn(chartInstance->c2_covrtInstance, 20U, (real_T)
                    *chartInstance->c2_Auto_GearShift);
  covrtSigUpdateFcn(chartInstance->c2_covrtInstance, 21U, (real_T)
                    *chartInstance->c2_lane_change_flag);
  covrtSigUpdateFcn(chartInstance->c2_covrtInstance, 22U, (real_T)
                    *chartInstance->c2_emergency_flag);
  covrtSigUpdateFcn(chartInstance->c2_covrtInstance, 23U,
                    *chartInstance->c2_debug_obstacle_dist);
  covrtSigUpdateFcn(chartInstance->c2_covrtInstance, 24U,
                    *chartInstance->c2_debug_obstacle_ttc);
  covrtSigUpdateFcn(chartInstance->c2_covrtInstance, 25U,
                    *chartInstance->c2_debug_lane_viable);
  covrtSigUpdateFcn(chartInstance->c2_covrtInstance, 26U,
                    *chartInstance->c2_debug_left_valid);
  covrtSigUpdateFcn(chartInstance->c2_covrtInstance, 27U,
                    *chartInstance->c2_debug_right_valid);
}

static void mdl_start_c2_Experiment_1_cs(SFc2_Experiment_1_csInstanceStruct
  *chartInstance)
{
  (void)chartInstance;
}

static void mdl_terminate_c2_Experiment_1_cs(SFc2_Experiment_1_csInstanceStruct *
  chartInstance)
{
  (void)chartInstance;
}

static void mdl_setup_runtime_resources_c2_Experiment_1_cs
  (SFc2_Experiment_1_csInstanceStruct *chartInstance)
{
  static const int32_T c2_qb_postfixPredicateTree[17] = { 0, 1, -3, 2, -3, 3, -3,
    4, -3, 5, -3, 6, -3, 7, -3, 8, -3 };

  static const int32_T c2_k_postfixPredicateTree[15] = { 0, 1, -3, 2, -3, 3, -3,
    4, 5, -3, 6, 7, -3, -2, -3 };

  static const int32_T c2_e_postfixPredicateTree[14] = { 0, 1, -3, 2, -3, 3, 4,
    -2, -3, 5, -1, 6, -2, -3 };

  static const int32_T c2_fc_postfixPredicateTree[14] = { 0, -1, 1, -2, 2, -1,
    -2, 3, -1, -2, 4, -2, 5, -2 };

  static const int32_T c2_d_postfixPredicateTree[11] = { 0, 1, -3, 2, -3, 3, -3,
    4, -3, 5, -3 };

  static const int32_T c2_qb_condTxtEndIdx[9] = { 8092, 8107, 8118, 8128, 8148,
    8181, 8192, 8209, 8236 };

  static const int32_T c2_qb_condTxtStartIdx[9] = { 8082, 8096, 8111, 8122, 8132,
    8168, 8185, 8196, 8213 };

  static const int32_T c2_ib_postfixPredicateTree[8] = { 0, -1, 1, -3, 2, -3, 3,
    -3 };

  static const int32_T c2_k_condTxtEndIdx[8] = { 4013, 4023, 4041, 4054, 4079,
    4112, 4138, 4171 };

  static const int32_T c2_k_condTxtStartIdx[8] = { 4006, 4017, 4027, 4045, 4068,
    4083, 4127, 4142 };

  static const int32_T c2_o_postfixPredicateTree[8] = { 0, 1, 2, -3, 3, -3, -1,
    -3 };

  static const int32_T c2_x_postfixPredicateTree[8] = { 0, -1, 1, -3, 2, -3, 3,
    -3 };

  static const int32_T c2_e_condTxtEndIdx[7] = { 2660, 2671, 2694, 2721, 2733,
    2746, 2776 };

  static const int32_T c2_e_condTxtStartIdx[7] = { 2653, 2664, 2675, 2715, 2725,
    2740, 2750 };

  static const int32_T c2_pb_postfixPredicateTree[7] = { 0, 1, -3, 2, 3, -3, -2
  };

  static const int32_T c2_rb_postfixPredicateTree[7] = { 0, 1, -3, 2, -3, 3, -3
  };

  static const int32_T c2_sb_postfixPredicateTree[7] = { 0, 1, -2, 2, 3, -3, -2
  };

  static const int32_T c2_xb_postfixPredicateTree[7] = { 0, 1, -3, 2, -3, 3, -3
  };

  static const int32_T c2_c_postfixPredicateTree[6] = { 0, -1, 1, -3, 2, -3 };

  static const int32_T c2_d_condTxtEndIdx[6] = { 2493, 2505, 2517, 2527, 2562,
    2577 };

  static const int32_T c2_d_condTxtStartIdx[6] = { 2469, 2497, 2509, 2521, 2543,
    2566 };

  static const int32_T c2_fc_condTxtEndIdx[6] = { 12931, 12941, 12957, 12973,
    12982, 12993 };

  static const int32_T c2_fc_condTxtStartIdx[6] = { 12918, 12935, 12946, 12962,
    12977, 12986 };

  static const int32_T c2_lb_postfixPredicateTree[6] = { 0, -1, 1, -3, 2, -3 };

  static const int32_T c2_nb_postfixPredicateTree[6] = { 0, 1, -1, 2, -2, -3 };

  static const int32_T c2_ac_postfixPredicateTree[5] = { 0, 1, -3, 2, -3 };

  static const int32_T c2_gb_postfixPredicateTree[5] = { 0, 1, -2, 2, -2 };

  static const int32_T c2_i_postfixPredicateTree[5] = { 0, 1, -3, 2, -3 };

  static const int32_T c2_j_postfixPredicateTree[5] = { 0, 1, -3, 2, -3 };

  static const int32_T c2_kb_postfixPredicateTree[5] = { 0, 1, -2, 2, -2 };

  static const int32_T c2_n_postfixPredicateTree[5] = { 0, 1, -2, 2, -2 };

  static const int32_T c2_t_postfixPredicateTree[5] = { 0, 1, -2, 2, -3 };

  static const int32_T c2_w_postfixPredicateTree[5] = { 0, 1, -3, 2, -3 };

  static const int32_T c2_ab_postfixPredicateTree[4] = { 0, 1, -1, -3 };

  static const int32_T c2_bb_postfixPredicateTree[4] = { 0, 1, -1, -3 };

  static const int32_T c2_cb_postfixPredicateTree[4] = { 0, -1, 1, -2 };

  static const int32_T c2_eb_postfixPredicateTree[4] = { 0, 1, -2, -1 };

  static const int32_T c2_ib_condTxtEndIdx[4] = { 6856, 6873, 6884, 6892 };

  static const int32_T c2_ib_condTxtStartIdx[4] = { 6850, 6860, 6877, 6888 };

  static const int32_T c2_o_condTxtEndIdx[4] = { 4920, 4932, 4946, 4965 };

  static const int32_T c2_o_condTxtStartIdx[4] = { 4910, 4926, 4936, 4950 };

  static const int32_T c2_pb_condTxtEndIdx[4] = { 8037, 8048, 8060, 8072 };

  static const int32_T c2_pb_condTxtStartIdx[4] = { 8031, 8041, 8054, 8064 };

  static const int32_T c2_rb_condTxtEndIdx[4] = { 9038, 9058, 9076, 9103 };

  static const int32_T c2_rb_condTxtStartIdx[4] = { 9029, 9042, 9062, 9080 };

  static const int32_T c2_sb_condTxtEndIdx[4] = { 9731, 9744, 9756, 9767 };

  static const int32_T c2_sb_condTxtStartIdx[4] = { 9722, 9735, 9749, 9760 };

  static const int32_T c2_x_condTxtEndIdx[4] = { 5974, 5995, 6015, 6028 };

  static const int32_T c2_x_condTxtStartIdx[4] = { 5965, 5978, 5999, 6019 };

  static const int32_T c2_xb_condTxtEndIdx[4] = { 11184, 11199, 11210, 11221 };

  static const int32_T c2_xb_condTxtStartIdx[4] = { 11173, 11188, 11203, 11214 };

  static const int32_T c2_ac_condTxtEndIdx[3] = { 11883, 11901, 11908 };

  static const int32_T c2_ac_condTxtStartIdx[3] = { 11875, 11887, 11905 };

  static const int32_T c2_bc_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c2_c_condTxtEndIdx[3] = { 2404, 2419, 2440 };

  static const int32_T c2_c_condTxtStartIdx[3] = { 2398, 2408, 2423 };

  static const int32_T c2_cc_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c2_db_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c2_dc_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c2_ec_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c2_fb_postfixPredicateTree[3] = { 0, 1, -2 };

  static const int32_T c2_g_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c2_gb_condTxtEndIdx[3] = { 6680, 6692, 6720 };

  static const int32_T c2_gb_condTxtStartIdx[3] = { 6673, 6684, 6696 };

  static const int32_T c2_h_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c2_hb_postfixPredicateTree[3] = { 0, 1, -2 };

  static const int32_T c2_hc_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c2_i_condTxtEndIdx[3] = { 3864, 3875, 3890 };

  static const int32_T c2_i_condTxtStartIdx[3] = { 3858, 3868, 3879 };

  static const int32_T c2_ic_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c2_j_condTxtEndIdx[3] = { 3908, 3920, 3936 };

  static const int32_T c2_j_condTxtStartIdx[3] = { 3902, 3912, 3924 };

  static const int32_T c2_jb_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c2_jc_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c2_kb_condTxtEndIdx[3] = { 7024, 7042, 7059 };

  static const int32_T c2_kb_condTxtStartIdx[3] = { 7011, 7028, 7046 };

  static const int32_T c2_kc_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c2_l_postfixPredicateTree[3] = { 0, 1, -2 };

  static const int32_T c2_lb_condTxtEndIdx[3] = { 7108, 7124, 7141 };

  static const int32_T c2_lb_condTxtStartIdx[3] = { 7102, 7112, 7128 };

  static const int32_T c2_lc_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c2_m_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c2_n_condTxtEndIdx[3] = { 4570, 4585, 4605 };

  static const int32_T c2_n_condTxtStartIdx[3] = { 4557, 4574, 4589 };

  static const int32_T c2_nb_condTxtEndIdx[3] = { 7298, 7310, 7330 };

  static const int32_T c2_nb_condTxtStartIdx[3] = { 7291, 7304, 7314 };

  static const int32_T c2_ob_postfixPredicateTree[3] = { 0, 1, -2 };

  static const int32_T c2_p_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c2_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c2_q_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c2_r_postfixPredicateTree[3] = { 0, 1, -2 };

  static const int32_T c2_s_postfixPredicateTree[3] = { 0, 1, -2 };

  static const int32_T c2_t_condTxtEndIdx[3] = { 5465, 5478, 5498 };

  static const int32_T c2_t_condTxtStartIdx[3] = { 5456, 5469, 5483 };

  static const int32_T c2_tb_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c2_u_postfixPredicateTree[3] = { 0, 1, -2 };

  static const int32_T c2_ub_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c2_v_postfixPredicateTree[3] = { 0, 1, -2 };

  static const int32_T c2_vb_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c2_w_condTxtEndIdx[3] = { 5923, 5935, 5955 };

  static const int32_T c2_w_condTxtStartIdx[3] = { 5908, 5927, 5939 };

  static const int32_T c2_wb_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c2_yb_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c2_ab_condTxtEndIdx[2] = { 6343, 6355 };

  static const int32_T c2_ab_condTxtStartIdx[2] = { 6334, 6348 };

  static const int32_T c2_b_postfixPredicateTree[2] = { 0, -1 };

  static const int32_T c2_bb_condTxtEndIdx[2] = { 6390, 6402 };

  static const int32_T c2_bb_condTxtStartIdx[2] = { 6382, 6395 };

  static const int32_T c2_bc_condTxtEndIdx[2] = { 12236, 12252 };

  static const int32_T c2_bc_condTxtStartIdx[2] = { 12226, 12240 };

  static const int32_T c2_cb_condTxtEndIdx[2] = { 6436, 6457 };

  static const int32_T c2_cb_condTxtStartIdx[2] = { 6430, 6440 };

  static const int32_T c2_cc_condTxtEndIdx[2] = { 12369, 12379 };

  static const int32_T c2_cc_condTxtStartIdx[2] = { 12363, 12373 };

  static const int32_T c2_condTxtEndIdx[2] = { 1486, 1518 };

  static const int32_T c2_condTxtStartIdx[2] = { 1464, 1490 };

  static const int32_T c2_db_condTxtEndIdx[2] = { 6491, 6504 };

  static const int32_T c2_db_condTxtStartIdx[2] = { 6483, 6495 };

  static const int32_T c2_dc_condTxtEndIdx[2] = { 12430, 12440 };

  static const int32_T c2_dc_condTxtStartIdx[2] = { 12424, 12434 };

  static const int32_T c2_eb_condTxtEndIdx[2] = { 6538, 6549 };

  static const int32_T c2_eb_condTxtStartIdx[2] = { 6532, 6542 };

  static const int32_T c2_ec_condTxtEndIdx[2] = { 12531, 12541 };

  static const int32_T c2_ec_condTxtStartIdx[2] = { 12525, 12535 };

  static const int32_T c2_f_postfixPredicateTree[2] = { 0, -1 };

  static const int32_T c2_fb_condTxtEndIdx[2] = { 6630, 6647 };

  static const int32_T c2_fb_condTxtStartIdx[2] = { 6615, 6634 };

  static const int32_T c2_g_condTxtEndIdx[2] = { 2889, 2901 };

  static const int32_T c2_g_condTxtStartIdx[2] = { 2883, 2893 };

  static const int32_T c2_gc_postfixPredicateTree[2] = { 0, -1 };

  static const int32_T c2_h_condTxtEndIdx[2] = { 3020, 3033 };

  static const int32_T c2_h_condTxtStartIdx[2] = { 3014, 3024 };

  static const int32_T c2_hb_condTxtEndIdx[2] = { 6755, 6787 };

  static const int32_T c2_hb_condTxtStartIdx[2] = { 6746, 6759 };

  static const int32_T c2_hc_condTxtEndIdx[2] = { 13329, 13338 };

  static const int32_T c2_hc_condTxtStartIdx[2] = { 13323, 13333 };

  static const int32_T c2_ic_condTxtEndIdx[2] = { 13409, 13420 };

  static const int32_T c2_ic_condTxtStartIdx[2] = { 13401, 13413 };

  static const int32_T c2_jb_condTxtEndIdx[2] = { 6956, 6970 };

  static const int32_T c2_jb_condTxtStartIdx[2] = { 6947, 6960 };

  static const int32_T c2_jc_condTxtEndIdx[2] = { 13492, 13507 };

  static const int32_T c2_jc_condTxtStartIdx[2] = { 13489, 13496 };

  static const int32_T c2_kc_condTxtEndIdx[2] = { 13637, 13657 };

  static const int32_T c2_kc_condTxtStartIdx[2] = { 13631, 13641 };

  static const int32_T c2_l_condTxtEndIdx[2] = { 4324, 4335 };

  static const int32_T c2_l_condTxtStartIdx[2] = { 4317, 4328 };

  static const int32_T c2_lc_condTxtEndIdx[2] = { 13811, 13818 };

  static const int32_T c2_lc_condTxtStartIdx[2] = { 13805, 13815 };

  static const int32_T c2_m_condTxtEndIdx[2] = { 4379, 4404 };

  static const int32_T c2_m_condTxtStartIdx[2] = { 4370, 4383 };

  static const int32_T c2_mb_postfixPredicateTree[2] = { 0, -1 };

  static const int32_T c2_mc_postfixPredicateTree[2] = { 0, -1 };

  static const int32_T c2_ob_condTxtEndIdx[2] = { 7458, 7471 };

  static const int32_T c2_ob_condTxtStartIdx[2] = { 7444, 7462 };

  static const int32_T c2_p_condTxtEndIdx[2] = { 5141, 5156 };

  static const int32_T c2_p_condTxtStartIdx[2] = { 5132, 5145 };

  static const int32_T c2_q_condTxtEndIdx[2] = { 5270, 5291 };

  static const int32_T c2_q_condTxtStartIdx[2] = { 5260, 5274 };

  static const int32_T c2_r_condTxtEndIdx[2] = { 5389, 5404 };

  static const int32_T c2_r_condTxtStartIdx[2] = { 5374, 5393 };

  static const int32_T c2_s_condTxtEndIdx[2] = { 5435, 5450 };

  static const int32_T c2_s_condTxtStartIdx[2] = { 5416, 5439 };

  static const int32_T c2_tb_condTxtEndIdx[2] = { 10450, 10461 };

  static const int32_T c2_tb_condTxtStartIdx[2] = { 10443, 10454 };

  static const int32_T c2_u_condTxtEndIdx[2] = { 5601, 5625 };

  static const int32_T c2_u_condTxtStartIdx[2] = { 5595, 5605 };

  static const int32_T c2_ub_condTxtEndIdx[2] = { 10502, 10518 };

  static const int32_T c2_ub_condTxtStartIdx[2] = { 10496, 10506 };

  static const int32_T c2_v_condTxtEndIdx[2] = { 5648, 5676 };

  static const int32_T c2_v_condTxtStartIdx[2] = { 5641, 5652 };

  static const int32_T c2_vb_condTxtEndIdx[2] = { 10570, 10581 };

  static const int32_T c2_vb_condTxtStartIdx[2] = { 10563, 10574 };

  static const int32_T c2_wb_condTxtEndIdx[2] = { 10623, 10641 };

  static const int32_T c2_wb_condTxtStartIdx[2] = { 10616, 10627 };

  static const int32_T c2_y_postfixPredicateTree[2] = { 0, -1 };

  static const int32_T c2_yb_condTxtEndIdx[2] = { 11613, 11623 };

  static const int32_T c2_yb_condTxtStartIdx[2] = { 11604, 11617 };

  static const int32_T c2_b_condTxtEndIdx[1] = { 2061 };

  static const int32_T c2_b_condTxtStartIdx[1] = { 2055 };

  static const int32_T c2_f_condTxtEndIdx[1] = { 2796 };

  static const int32_T c2_f_condTxtStartIdx[1] = { 2790 };

  static const int32_T c2_gc_condTxtEndIdx[1] = { 13186 };

  static const int32_T c2_gc_condTxtStartIdx[1] = { 13174 };

  static const int32_T c2_mb_condTxtEndIdx[1] = { 7265 };

  static const int32_T c2_mb_condTxtStartIdx[1] = { 7259 };

  static const int32_T c2_mc_condTxtEndIdx[1] = { 13892 };

  static const int32_T c2_mc_condTxtStartIdx[1] = { 13880 };

  static const int32_T c2_y_condTxtEndIdx[1] = { 6236 };

  static const int32_T c2_y_condTxtStartIdx[1] = { 6227 };

  static const uint32_T c2_decisionTxtEndIdx = 0U;
  static const uint32_T c2_decisionTxtStartIdx = 0U;
  setDebuggerFlag(chartInstance->S, true);
  setDataBrowseFcn(chartInstance->S, (void *)&c2_chart_data_browse_helper);
  chartInstance->c2_RuntimeVar = sfListenerCacheSimStruct(chartInstance->S);
  sfListenerInitializeRuntimeVars(chartInstance->c2_RuntimeVar,
    &chartInstance->c2_IsDebuggerActive,
    &chartInstance->c2_IsSequenceViewerPresent, 0, 0,
    &chartInstance->c2_mlFcnLineNumber, &chartInstance->c2_IsHeatMapPresent, 0);
  sim_mode_is_external(chartInstance->S);
  covrtCreateStateflowInstanceData(chartInstance->c2_covrtInstance, 1U, 0U, 1U,
    79U);
  covrtChartInitFcn(chartInstance->c2_covrtInstance, 0U, false, false, false);
  covrtStateInitFcn(chartInstance->c2_covrtInstance, 0U, 0U, false, false, false,
                    0U, &c2_decisionTxtStartIdx, &c2_decisionTxtEndIdx);
  covrtTransInitFcn(chartInstance->c2_covrtInstance, 0U, 0, NULL, NULL, 0U, NULL);
  covrtEmlInitFcn(chartInstance->c2_covrtInstance, "", 4U, 0U, 3U, 0U, 94U, 0U,
                  0U, 0U, 7U, 0U, 171U, 63U);
  covrtEmlFcnInitFcn(chartInstance->c2_covrtInstance, 4U, 0U, 0U,
                     "eML_blk_kernel", 0, -1, 10796);
  covrtEmlFcnInitFcn(chartInstance->c2_covrtInstance, 4U, 0U, 1U, "lanes10",
                     10798, -1, 12581);
  covrtEmlFcnInitFcn(chartInstance->c2_covrtInstance, 4U, 0U, 2U, "scan9", 12583,
                     -1, 13942);
  covrtEmlIfInitFcn(chartInstance->c2_covrtInstance, 4U, 0U, 0U, 1375, 1391, -1,
                    1906);
  covrtEmlIfInitFcn(chartInstance->c2_covrtInstance, 4U, 0U, 1U, 2051, 2061, -1,
                    2095);
  covrtEmlIfInitFcn(chartInstance->c2_covrtInstance, 4U, 0U, 2U, 2394, 2440, -1,
                    2465);
  covrtEmlIfInitFcn(chartInstance->c2_covrtInstance, 4U, 0U, 3U, 2466, 2577, -1,
                    3148);
  covrtEmlIfInitFcn(chartInstance->c2_covrtInstance, 4U, 0U, 4U, 2650, 2777, -1,
                    3144);
  covrtEmlIfInitFcn(chartInstance->c2_covrtInstance, 4U, 0U, 5U, 2786, 2796, -1,
                    2871);
  covrtEmlIfInitFcn(chartInstance->c2_covrtInstance, 4U, 0U, 6U, 2880, 2901,
                    2951, 2991);
  covrtEmlIfInitFcn(chartInstance->c2_covrtInstance, 4U, 0U, 7U, 2951, 2965, -1,
                    2991);
  covrtEmlIfInitFcn(chartInstance->c2_covrtInstance, 4U, 0U, 8U, 3011, 3033,
                    3084, 3125);
  covrtEmlIfInitFcn(chartInstance->c2_covrtInstance, 4U, 0U, 9U, 3084, 3098, -1,
                    3125);
  covrtEmlIfInitFcn(chartInstance->c2_covrtInstance, 4U, 0U, 10U, 3168, 3178, -1,
                    3198);
  covrtEmlIfInitFcn(chartInstance->c2_covrtInstance, 4U, 0U, 11U, 3555, 3565, -1,
                    3604);
  covrtEmlIfInitFcn(chartInstance->c2_covrtInstance, 4U, 0U, 12U, 3774, 3786, -1,
                    3810);
  covrtEmlIfInitFcn(chartInstance->c2_covrtInstance, 4U, 0U, 13U, 3811, 3823, -1,
                    3848);
  covrtEmlIfInitFcn(chartInstance->c2_covrtInstance, 4U, 0U, 14U, 4175, 4187, -1,
                    4279);
  covrtEmlIfInitFcn(chartInstance->c2_covrtInstance, 4U, 0U, 15U, 4192, 4208, -1,
                    4259);
  covrtEmlIfInitFcn(chartInstance->c2_covrtInstance, 4U, 0U, 16U, 4314, 4335, -1,
                    4447);
  covrtEmlIfInitFcn(chartInstance->c2_covrtInstance, 4U, 0U, 17U, 4367, 4404, -1,
                    4443);
  covrtEmlIfInitFcn(chartInstance->c2_covrtInstance, 4U, 0U, 18U, 4539, 4549,
                    4903, 5117);
  covrtEmlIfInitFcn(chartInstance->c2_covrtInstance, 4U, 0U, 19U, 4554, 4605,
                    4709, 4853);
  covrtEmlIfInitFcn(chartInstance->c2_covrtInstance, 4U, 0U, 20U, 4709, 4728, -1,
                    4853);
  covrtEmlIfInitFcn(chartInstance->c2_covrtInstance, 4U, 0U, 21U, 4903, 4966,
                    5028, 5117);
  covrtEmlIfInitFcn(chartInstance->c2_covrtInstance, 4U, 0U, 22U, 5129, 5156, -1,
                    5180);
  covrtEmlIfInitFcn(chartInstance->c2_covrtInstance, 4U, 0U, 23U, 5257, 5291, -1,
                    5319);
  covrtEmlIfInitFcn(chartInstance->c2_covrtInstance, 4U, 0U, 24U, 5452, 5498, -1,
                    5681);
  covrtEmlIfInitFcn(chartInstance->c2_covrtInstance, 4U, 0U, 25U, 5682, 5691,
                    5731, 5801);
  covrtEmlIfInitFcn(chartInstance->c2_covrtInstance, 4U, 0U, 26U, 5731, 5745,
                    5801, 6083);
  covrtEmlIfInitFcn(chartInstance->c2_covrtInstance, 4U, 0U, 27U, 5801, 5824, -1,
                    6080);
  covrtEmlIfInitFcn(chartInstance->c2_covrtInstance, 4U, 0U, 28U, 5961, 6028, -1,
                    6079);
  covrtEmlIfInitFcn(chartInstance->c2_covrtInstance, 4U, 0U, 29U, 6190, 6199,
                    6219, 6255);
  covrtEmlIfInitFcn(chartInstance->c2_covrtInstance, 4U, 0U, 30U, 6219, 6236,
                    6255, 6809);
  covrtEmlIfInitFcn(chartInstance->c2_covrtInstance, 4U, 0U, 31U, 6255, 6270,
                    6289, 6809);
  covrtEmlIfInitFcn(chartInstance->c2_covrtInstance, 4U, 0U, 32U, 6289, 6307,
                    6327, 6809);
  covrtEmlIfInitFcn(chartInstance->c2_covrtInstance, 4U, 0U, 33U, 6327, 6355,
                    6375, 6809);
  covrtEmlIfInitFcn(chartInstance->c2_covrtInstance, 4U, 0U, 34U, 6375, 6402,
                    6422, 6809);
  covrtEmlIfInitFcn(chartInstance->c2_covrtInstance, 4U, 0U, 35U, 6422, 6457,
                    6476, 6809);
  covrtEmlIfInitFcn(chartInstance->c2_covrtInstance, 4U, 0U, 36U, 6476, 6504,
                    6523, 6809);
  covrtEmlIfInitFcn(chartInstance->c2_covrtInstance, 4U, 0U, 37U, 6523, 6550,
                    6569, 6809);
  covrtEmlIfInitFcn(chartInstance->c2_covrtInstance, 4U, 0U, 38U, 6569, 6588,
                    6608, 6809);
  covrtEmlIfInitFcn(chartInstance->c2_covrtInstance, 4U, 0U, 39U, 6608, 6647,
                    6666, 6809);
  covrtEmlIfInitFcn(chartInstance->c2_covrtInstance, 4U, 0U, 40U, 6666, 6720,
                    6739, 6809);
  covrtEmlIfInitFcn(chartInstance->c2_covrtInstance, 4U, 0U, 41U, 6739, 6787, -1,
                    6806);
  covrtEmlIfInitFcn(chartInstance->c2_covrtInstance, 4U, 0U, 42U, 6846, 6892, -1,
                    7097);
  covrtEmlIfInitFcn(chartInstance->c2_covrtInstance, 4U, 0U, 43U, 6897, 6909,
                    6940, 7000);
  covrtEmlIfInitFcn(chartInstance->c2_covrtInstance, 4U, 0U, 44U, 6940, 6970,
                    7004, 7093);
  covrtEmlIfInitFcn(chartInstance->c2_covrtInstance, 4U, 0U, 45U, 7004, 7059, -1,
                    7086);
  covrtEmlIfInitFcn(chartInstance->c2_covrtInstance, 4U, 0U, 46U, 7098, 7141, -1,
                    7232);
  covrtEmlIfInitFcn(chartInstance->c2_covrtInstance, 4U, 0U, 47U, 7175, 7191, -1,
                    7228);
  covrtEmlIfInitFcn(chartInstance->c2_covrtInstance, 4U, 0U, 48U, 7255, 7265, -1,
                    7969);
  covrtEmlIfInitFcn(chartInstance->c2_covrtInstance, 4U, 0U, 49U, 7270, 7279,
                    7903, 7965);
  covrtEmlIfInitFcn(chartInstance->c2_covrtInstance, 4U, 0U, 50U, 7288, 7331,
                    7379, 7432);
  covrtEmlIfInitFcn(chartInstance->c2_covrtInstance, 4U, 0U, 51U, 7441, 7471, -1,
                    7508);
  covrtEmlIfInitFcn(chartInstance->c2_covrtInstance, 4U, 0U, 52U, 7575, 7591, -1,
                    7898);
  covrtEmlIfInitFcn(chartInstance->c2_covrtInstance, 4U, 0U, 53U, 8005, 8015, -1,
                    8467);
  covrtEmlIfInitFcn(chartInstance->c2_covrtInstance, 4U, 0U, 54U, 8079, 8236,
                    8277, 8315);
  covrtEmlIfInitFcn(chartInstance->c2_covrtInstance, 4U, 0U, 55U, 8320, 8339, -1,
                    8463);
  covrtEmlIfInitFcn(chartInstance->c2_covrtInstance, 4U, 0U, 56U, 8492, 8504, -1,
                    9469);
  covrtEmlIfInitFcn(chartInstance->c2_covrtInstance, 4U, 0U, 57U, 8540, 8550, -1,
                    8601);
  covrtEmlIfInitFcn(chartInstance->c2_covrtInstance, 4U, 0U, 58U, 9026, 9103,
                    9136, 9170);
  covrtEmlIfInitFcn(chartInstance->c2_covrtInstance, 4U, 0U, 59U, 9175, 9192, -1,
                    9371);
  covrtEmlIfInitFcn(chartInstance->c2_covrtInstance, 4U, 0U, 60U, 9201, 9211,
                    9318, 9363);
  covrtEmlIfInitFcn(chartInstance->c2_covrtInstance, 4U, 0U, 61U, 9600, 9612, -1,
                    9718);
  covrtEmlIfInitFcn(chartInstance->c2_covrtInstance, 4U, 0U, 62U, 9719, 9768, -1,
                    9787);
  covrtEmlIfInitFcn(chartInstance->c2_covrtInstance, 4U, 0U, 63U, 9788, 9806,
                    9830, 9888);
  covrtEmlIfInitFcn(chartInstance->c2_covrtInstance, 4U, 0U, 64U, 9830, 9852, -1,
                    9888);
  covrtEmlIfInitFcn(chartInstance->c2_covrtInstance, 4U, 0U, 65U, 9976, 9997, -1,
                    10021);
  covrtEmlIfInitFcn(chartInstance->c2_covrtInstance, 4U, 0U, 66U, 10377, 10391,
                    -1, 10744);
  covrtEmlIfInitFcn(chartInstance->c2_covrtInstance, 4U, 0U, 67U, 10440, 10461,
                    10489, 10548);
  covrtEmlIfInitFcn(chartInstance->c2_covrtInstance, 4U, 0U, 68U, 10489, 10518,
                    -1, 10548);
  covrtEmlIfInitFcn(chartInstance->c2_covrtInstance, 4U, 0U, 69U, 10560, 10581,
                    10609, 10665);
  covrtEmlIfInitFcn(chartInstance->c2_covrtInstance, 4U, 0U, 70U, 10609, 10641,
                    -1, 10665);
  covrtEmlIfInitFcn(chartInstance->c2_covrtInstance, 4U, 0U, 71U, 11077, 11099,
                    -1, 11504);
  covrtEmlIfInitFcn(chartInstance->c2_covrtInstance, 4U, 0U, 72U, 11170, 11221,
                    -1, 11496);
  covrtEmlIfInitFcn(chartInstance->c2_covrtInstance, 4U, 0U, 73U, 11299, 11313,
                    -1, 11484);
  covrtEmlIfInitFcn(chartInstance->c2_covrtInstance, 4U, 0U, 74U, 11601, 11623,
                    -1, 11972);
  covrtEmlIfInitFcn(chartInstance->c2_covrtInstance, 4U, 0U, 75U, 11872, 11908,
                    -1, 11964);
  covrtEmlIfInitFcn(chartInstance->c2_covrtInstance, 4U, 0U, 76U, 12040, 12062,
                    -1, 12143);
  covrtEmlIfInitFcn(chartInstance->c2_covrtInstance, 4U, 0U, 77U, 12223, 12252,
                    -1, 12275);
  covrtEmlIfInitFcn(chartInstance->c2_covrtInstance, 4U, 0U, 78U, 12280, 12286,
                    12381, 12476);
  covrtEmlIfInitFcn(chartInstance->c2_covrtInstance, 4U, 0U, 79U, 12381, 12387,
                    -1, 12476);
  covrtEmlIfInitFcn(chartInstance->c2_covrtInstance, 4U, 0U, 80U, 12421, 12440,
                    -1, 12472);
  covrtEmlIfInitFcn(chartInstance->c2_covrtInstance, 4U, 0U, 81U, 12477, 12486,
                    -1, 12577);
  covrtEmlIfInitFcn(chartInstance->c2_covrtInstance, 4U, 0U, 82U, 12522, 12541,
                    -1, 12573);
  covrtEmlIfInitFcn(chartInstance->c2_covrtInstance, 4U, 0U, 83U, 12914, 12993,
                    13170, 13212);
  covrtEmlIfInitFcn(chartInstance->c2_covrtInstance, 4U, 0U, 84U, 13170, 13186,
                    -1, 13212);
  covrtEmlIfInitFcn(chartInstance->c2_covrtInstance, 4U, 0U, 85U, 13301, 13311,
                    -1, 13481);
  covrtEmlIfInitFcn(chartInstance->c2_covrtInstance, 4U, 0U, 86U, 13320, 13338,
                    -1, 13389);
  covrtEmlIfInitFcn(chartInstance->c2_covrtInstance, 4U, 0U, 87U, 13398, 13420,
                    -1, 13473);
  covrtEmlIfInitFcn(chartInstance->c2_covrtInstance, 4U, 0U, 88U, 13486, 13507,
                    -1, 13586);
  covrtEmlIfInitFcn(chartInstance->c2_covrtInstance, 4U, 0U, 89U, 13516, 13525,
                    -1, 13578);
  covrtEmlIfInitFcn(chartInstance->c2_covrtInstance, 4U, 0U, 90U, 13591, 13598,
                    13628, 13719);
  covrtEmlIfInitFcn(chartInstance->c2_covrtInstance, 4U, 0U, 91U, 13628, 13657,
                    -1, 13719);
  covrtEmlIfInitFcn(chartInstance->c2_covrtInstance, 4U, 0U, 92U, 13802, 13818,
                    -1, 13934);
  covrtEmlIfInitFcn(chartInstance->c2_covrtInstance, 4U, 0U, 93U, 13876, 13892,
                    -1, 13926);
  covrtEmlForInitFcn(chartInstance->c2_covrtInstance, 4U, 0U, 0U, 11052, 11072,
                     11508);
  covrtEmlForInitFcn(chartInstance->c2_covrtInstance, 4U, 0U, 1U, 11583, 11596,
                     11976);
  covrtEmlForInitFcn(chartInstance->c2_covrtInstance, 4U, 0U, 2U, 11723, 11735,
                     11863);
  covrtEmlForInitFcn(chartInstance->c2_covrtInstance, 4U, 0U, 3U, 12001, 12012,
                     12155);
  covrtEmlForInitFcn(chartInstance->c2_covrtInstance, 4U, 0U, 4U, 12017, 12031,
                     12151);
  covrtEmlForInitFcn(chartInstance->c2_covrtInstance, 4U, 0U, 5U, 12205, 12218,
                     12279);
  covrtEmlForInitFcn(chartInstance->c2_covrtInstance, 4U, 0U, 6U, 12838, 12849,
                     13938);
  covrtEmlMCDCInitFcn(chartInstance->c2_covrtInstance, 4U, 0U, 0U, 1464, 1518,
                      2U, 0U, c2_condTxtStartIdx, c2_condTxtEndIdx, 3U,
                      c2_postfixPredicateTree, false);
  covrtEmlMCDCInitFcn(chartInstance->c2_covrtInstance, 4U, 0U, 1U, 2054, 2061,
                      1U, 2U, c2_b_condTxtStartIdx, c2_b_condTxtEndIdx, 2U,
                      c2_b_postfixPredicateTree, false);
  covrtEmlMCDCInitFcn(chartInstance->c2_covrtInstance, 4U, 0U, 2U, 2397, 2440,
                      3U, 3U, c2_c_condTxtStartIdx, c2_c_condTxtEndIdx, 6U,
                      c2_c_postfixPredicateTree, false);
  covrtEmlMCDCInitFcn(chartInstance->c2_covrtInstance, 4U, 0U, 3U, 2469, 2577,
                      6U, 6U, c2_d_condTxtStartIdx, c2_d_condTxtEndIdx, 11U,
                      c2_d_postfixPredicateTree, false);
  covrtEmlMCDCInitFcn(chartInstance->c2_covrtInstance, 4U, 0U, 4U, 2653, 2777,
                      7U, 12U, c2_e_condTxtStartIdx, c2_e_condTxtEndIdx, 14U,
                      c2_e_postfixPredicateTree, false);
  covrtEmlMCDCInitFcn(chartInstance->c2_covrtInstance, 4U, 0U, 5U, 2789, 2796,
                      1U, 19U, c2_f_condTxtStartIdx, c2_f_condTxtEndIdx, 2U,
                      c2_f_postfixPredicateTree, false);
  covrtEmlMCDCInitFcn(chartInstance->c2_covrtInstance, 4U, 0U, 6U, 2883, 2901,
                      2U, 20U, c2_g_condTxtStartIdx, c2_g_condTxtEndIdx, 3U,
                      c2_g_postfixPredicateTree, false);
  covrtEmlMCDCInitFcn(chartInstance->c2_covrtInstance, 4U, 0U, 7U, 3014, 3033,
                      2U, 22U, c2_h_condTxtStartIdx, c2_h_condTxtEndIdx, 3U,
                      c2_h_postfixPredicateTree, false);
  covrtEmlMCDCInitFcn(chartInstance->c2_covrtInstance, 4U, 0U, 8U, 3858, 3890,
                      3U, 24U, c2_i_condTxtStartIdx, c2_i_condTxtEndIdx, 5U,
                      c2_i_postfixPredicateTree, false);
  covrtEmlMCDCInitFcn(chartInstance->c2_covrtInstance, 4U, 0U, 9U, 3902, 3936,
                      3U, 27U, c2_j_condTxtStartIdx, c2_j_condTxtEndIdx, 5U,
                      c2_j_postfixPredicateTree, false);
  covrtEmlMCDCInitFcn(chartInstance->c2_covrtInstance, 4U, 0U, 10U, 4006, 4173,
                      8U, 30U, c2_k_condTxtStartIdx, c2_k_condTxtEndIdx, 15U,
                      c2_k_postfixPredicateTree, false);
  covrtEmlMCDCInitFcn(chartInstance->c2_covrtInstance, 4U, 0U, 11U, 4317, 4335,
                      2U, 38U, c2_l_condTxtStartIdx, c2_l_condTxtEndIdx, 3U,
                      c2_l_postfixPredicateTree, false);
  covrtEmlMCDCInitFcn(chartInstance->c2_covrtInstance, 4U, 0U, 12U, 4370, 4404,
                      2U, 40U, c2_m_condTxtStartIdx, c2_m_condTxtEndIdx, 3U,
                      c2_m_postfixPredicateTree, false);
  covrtEmlMCDCInitFcn(chartInstance->c2_covrtInstance, 4U, 0U, 13U, 4557, 4605,
                      3U, 42U, c2_n_condTxtStartIdx, c2_n_condTxtEndIdx, 5U,
                      c2_n_postfixPredicateTree, false);
  covrtEmlMCDCInitFcn(chartInstance->c2_covrtInstance, 4U, 0U, 14U, 4910, 4966,
                      4U, 45U, c2_o_condTxtStartIdx, c2_o_condTxtEndIdx, 8U,
                      c2_o_postfixPredicateTree, false);
  covrtEmlMCDCInitFcn(chartInstance->c2_covrtInstance, 4U, 0U, 15U, 5132, 5156,
                      2U, 49U, c2_p_condTxtStartIdx, c2_p_condTxtEndIdx, 3U,
                      c2_p_postfixPredicateTree, false);
  covrtEmlMCDCInitFcn(chartInstance->c2_covrtInstance, 4U, 0U, 16U, 5260, 5291,
                      2U, 51U, c2_q_condTxtStartIdx, c2_q_condTxtEndIdx, 3U,
                      c2_q_postfixPredicateTree, false);
  covrtEmlMCDCInitFcn(chartInstance->c2_covrtInstance, 4U, 0U, 17U, 5374, 5404,
                      2U, 53U, c2_r_condTxtStartIdx, c2_r_condTxtEndIdx, 3U,
                      c2_r_postfixPredicateTree, false);
  covrtEmlMCDCInitFcn(chartInstance->c2_covrtInstance, 4U, 0U, 18U, 5416, 5450,
                      2U, 55U, c2_s_condTxtStartIdx, c2_s_condTxtEndIdx, 3U,
                      c2_s_postfixPredicateTree, false);
  covrtEmlMCDCInitFcn(chartInstance->c2_covrtInstance, 4U, 0U, 19U, 5455, 5498,
                      3U, 57U, c2_t_condTxtStartIdx, c2_t_condTxtEndIdx, 5U,
                      c2_t_postfixPredicateTree, false);
  covrtEmlMCDCInitFcn(chartInstance->c2_covrtInstance, 4U, 0U, 20U, 5595, 5625,
                      2U, 60U, c2_u_condTxtStartIdx, c2_u_condTxtEndIdx, 3U,
                      c2_u_postfixPredicateTree, false);
  covrtEmlMCDCInitFcn(chartInstance->c2_covrtInstance, 4U, 0U, 21U, 5641, 5676,
                      2U, 62U, c2_v_condTxtStartIdx, c2_v_condTxtEndIdx, 3U,
                      c2_v_postfixPredicateTree, false);
  covrtEmlMCDCInitFcn(chartInstance->c2_covrtInstance, 4U, 0U, 22U, 5908, 5955,
                      3U, 64U, c2_w_condTxtStartIdx, c2_w_condTxtEndIdx, 5U,
                      c2_w_postfixPredicateTree, false);
  covrtEmlMCDCInitFcn(chartInstance->c2_covrtInstance, 4U, 0U, 23U, 5964, 6028,
                      4U, 67U, c2_x_condTxtStartIdx, c2_x_condTxtEndIdx, 8U,
                      c2_x_postfixPredicateTree, false);
  covrtEmlMCDCInitFcn(chartInstance->c2_covrtInstance, 4U, 0U, 24U, 6226, 6236,
                      1U, 71U, c2_y_condTxtStartIdx, c2_y_condTxtEndIdx, 2U,
                      c2_y_postfixPredicateTree, false);
  covrtEmlMCDCInitFcn(chartInstance->c2_covrtInstance, 4U, 0U, 25U, 6334, 6355,
                      2U, 72U, c2_ab_condTxtStartIdx, c2_ab_condTxtEndIdx, 4U,
                      c2_ab_postfixPredicateTree, false);
  covrtEmlMCDCInitFcn(chartInstance->c2_covrtInstance, 4U, 0U, 26U, 6382, 6402,
                      2U, 74U, c2_bb_condTxtStartIdx, c2_bb_condTxtEndIdx, 4U,
                      c2_bb_postfixPredicateTree, false);
  covrtEmlMCDCInitFcn(chartInstance->c2_covrtInstance, 4U, 0U, 27U, 6429, 6457,
                      2U, 76U, c2_cb_condTxtStartIdx, c2_cb_condTxtEndIdx, 4U,
                      c2_cb_postfixPredicateTree, false);
  covrtEmlMCDCInitFcn(chartInstance->c2_covrtInstance, 4U, 0U, 28U, 6483, 6504,
                      2U, 78U, c2_db_condTxtStartIdx, c2_db_condTxtEndIdx, 3U,
                      c2_db_postfixPredicateTree, false);
  covrtEmlMCDCInitFcn(chartInstance->c2_covrtInstance, 4U, 0U, 29U, 6530, 6550,
                      2U, 80U, c2_eb_condTxtStartIdx, c2_eb_condTxtEndIdx, 4U,
                      c2_eb_postfixPredicateTree, false);
  covrtEmlMCDCInitFcn(chartInstance->c2_covrtInstance, 4U, 0U, 30U, 6615, 6647,
                      2U, 82U, c2_fb_condTxtStartIdx, c2_fb_condTxtEndIdx, 3U,
                      c2_fb_postfixPredicateTree, false);
  covrtEmlMCDCInitFcn(chartInstance->c2_covrtInstance, 4U, 0U, 31U, 6673, 6720,
                      3U, 84U, c2_gb_condTxtStartIdx, c2_gb_condTxtEndIdx, 5U,
                      c2_gb_postfixPredicateTree, false);
  covrtEmlMCDCInitFcn(chartInstance->c2_covrtInstance, 4U, 0U, 32U, 6746, 6787,
                      2U, 87U, c2_hb_condTxtStartIdx, c2_hb_condTxtEndIdx, 3U,
                      c2_hb_postfixPredicateTree, false);
  covrtEmlMCDCInitFcn(chartInstance->c2_covrtInstance, 4U, 0U, 33U, 6849, 6892,
                      4U, 89U, c2_ib_condTxtStartIdx, c2_ib_condTxtEndIdx, 8U,
                      c2_ib_postfixPredicateTree, false);
  covrtEmlMCDCInitFcn(chartInstance->c2_covrtInstance, 4U, 0U, 34U, 6947, 6970,
                      2U, 93U, c2_jb_condTxtStartIdx, c2_jb_condTxtEndIdx, 3U,
                      c2_jb_postfixPredicateTree, false);
  covrtEmlMCDCInitFcn(chartInstance->c2_covrtInstance, 4U, 0U, 35U, 7011, 7059,
                      3U, 95U, c2_kb_condTxtStartIdx, c2_kb_condTxtEndIdx, 5U,
                      c2_kb_postfixPredicateTree, false);
  covrtEmlMCDCInitFcn(chartInstance->c2_covrtInstance, 4U, 0U, 36U, 7101, 7141,
                      3U, 98U, c2_lb_condTxtStartIdx, c2_lb_condTxtEndIdx, 6U,
                      c2_lb_postfixPredicateTree, false);
  covrtEmlMCDCInitFcn(chartInstance->c2_covrtInstance, 4U, 0U, 37U, 7258, 7265,
                      1U, 101U, c2_mb_condTxtStartIdx, c2_mb_condTxtEndIdx, 2U,
                      c2_mb_postfixPredicateTree, false);
  covrtEmlMCDCInitFcn(chartInstance->c2_covrtInstance, 4U, 0U, 38U, 7291, 7331,
                      3U, 102U, c2_nb_condTxtStartIdx, c2_nb_condTxtEndIdx, 6U,
                      c2_nb_postfixPredicateTree, false);
  covrtEmlMCDCInitFcn(chartInstance->c2_covrtInstance, 4U, 0U, 39U, 7444, 7471,
                      2U, 105U, c2_ob_condTxtStartIdx, c2_ob_condTxtEndIdx, 3U,
                      c2_ob_postfixPredicateTree, false);
  covrtEmlMCDCInitFcn(chartInstance->c2_covrtInstance, 4U, 0U, 40U, 8030, 8073,
                      4U, 107U, c2_pb_condTxtStartIdx, c2_pb_condTxtEndIdx, 7U,
                      c2_pb_postfixPredicateTree, false);
  covrtEmlMCDCInitFcn(chartInstance->c2_covrtInstance, 4U, 0U, 41U, 8082, 8236,
                      9U, 111U, c2_qb_condTxtStartIdx, c2_qb_condTxtEndIdx, 17U,
                      c2_qb_postfixPredicateTree, false);
  covrtEmlMCDCInitFcn(chartInstance->c2_covrtInstance, 4U, 0U, 42U, 9029, 9103,
                      4U, 120U, c2_rb_condTxtStartIdx, c2_rb_condTxtEndIdx, 7U,
                      c2_rb_postfixPredicateTree, false);
  covrtEmlMCDCInitFcn(chartInstance->c2_covrtInstance, 4U, 0U, 43U, 9722, 9768,
                      4U, 124U, c2_sb_condTxtStartIdx, c2_sb_condTxtEndIdx, 7U,
                      c2_sb_postfixPredicateTree, false);
  covrtEmlMCDCInitFcn(chartInstance->c2_covrtInstance, 4U, 0U, 44U, 10443, 10461,
                      2U, 128U, c2_tb_condTxtStartIdx, c2_tb_condTxtEndIdx, 3U,
                      c2_tb_postfixPredicateTree, false);
  covrtEmlMCDCInitFcn(chartInstance->c2_covrtInstance, 4U, 0U, 45U, 10496, 10518,
                      2U, 130U, c2_ub_condTxtStartIdx, c2_ub_condTxtEndIdx, 3U,
                      c2_ub_postfixPredicateTree, false);
  covrtEmlMCDCInitFcn(chartInstance->c2_covrtInstance, 4U, 0U, 46U, 10563, 10581,
                      2U, 132U, c2_vb_condTxtStartIdx, c2_vb_condTxtEndIdx, 3U,
                      c2_vb_postfixPredicateTree, false);
  covrtEmlMCDCInitFcn(chartInstance->c2_covrtInstance, 4U, 0U, 47U, 10616, 10641,
                      2U, 134U, c2_wb_condTxtStartIdx, c2_wb_condTxtEndIdx, 3U,
                      c2_wb_postfixPredicateTree, false);
  covrtEmlMCDCInitFcn(chartInstance->c2_covrtInstance, 4U, 0U, 48U, 11173, 11221,
                      4U, 136U, c2_xb_condTxtStartIdx, c2_xb_condTxtEndIdx, 7U,
                      c2_xb_postfixPredicateTree, false);
  covrtEmlMCDCInitFcn(chartInstance->c2_covrtInstance, 4U, 0U, 49U, 11604, 11623,
                      2U, 140U, c2_yb_condTxtStartIdx, c2_yb_condTxtEndIdx, 3U,
                      c2_yb_postfixPredicateTree, false);
  covrtEmlMCDCInitFcn(chartInstance->c2_covrtInstance, 4U, 0U, 50U, 11875, 11908,
                      3U, 142U, c2_ac_condTxtStartIdx, c2_ac_condTxtEndIdx, 5U,
                      c2_ac_postfixPredicateTree, false);
  covrtEmlMCDCInitFcn(chartInstance->c2_covrtInstance, 4U, 0U, 51U, 12226, 12252,
                      2U, 145U, c2_bc_condTxtStartIdx, c2_bc_condTxtEndIdx, 3U,
                      c2_bc_postfixPredicateTree, false);
  covrtEmlMCDCInitFcn(chartInstance->c2_covrtInstance, 4U, 0U, 52U, 12363, 12379,
                      2U, 147U, c2_cc_condTxtStartIdx, c2_cc_condTxtEndIdx, 3U,
                      c2_cc_postfixPredicateTree, false);
  covrtEmlMCDCInitFcn(chartInstance->c2_covrtInstance, 4U, 0U, 53U, 12424, 12440,
                      2U, 149U, c2_dc_condTxtStartIdx, c2_dc_condTxtEndIdx, 3U,
                      c2_dc_postfixPredicateTree, false);
  covrtEmlMCDCInitFcn(chartInstance->c2_covrtInstance, 4U, 0U, 54U, 12525, 12541,
                      2U, 151U, c2_ec_condTxtStartIdx, c2_ec_condTxtEndIdx, 3U,
                      c2_ec_postfixPredicateTree, false);
  covrtEmlMCDCInitFcn(chartInstance->c2_covrtInstance, 4U, 0U, 55U, 12917, 12993,
                      6U, 153U, c2_fc_condTxtStartIdx, c2_fc_condTxtEndIdx, 14U,
                      c2_fc_postfixPredicateTree, false);
  covrtEmlMCDCInitFcn(chartInstance->c2_covrtInstance, 4U, 0U, 56U, 13173, 13186,
                      1U, 159U, c2_gc_condTxtStartIdx, c2_gc_condTxtEndIdx, 2U,
                      c2_gc_postfixPredicateTree, false);
  covrtEmlMCDCInitFcn(chartInstance->c2_covrtInstance, 4U, 0U, 57U, 13323, 13338,
                      2U, 160U, c2_hc_condTxtStartIdx, c2_hc_condTxtEndIdx, 3U,
                      c2_hc_postfixPredicateTree, false);
  covrtEmlMCDCInitFcn(chartInstance->c2_covrtInstance, 4U, 0U, 58U, 13401, 13420,
                      2U, 162U, c2_ic_condTxtStartIdx, c2_ic_condTxtEndIdx, 3U,
                      c2_ic_postfixPredicateTree, false);
  covrtEmlMCDCInitFcn(chartInstance->c2_covrtInstance, 4U, 0U, 59U, 13489, 13507,
                      2U, 164U, c2_jc_condTxtStartIdx, c2_jc_condTxtEndIdx, 3U,
                      c2_jc_postfixPredicateTree, false);
  covrtEmlMCDCInitFcn(chartInstance->c2_covrtInstance, 4U, 0U, 60U, 13631, 13657,
                      2U, 166U, c2_kc_condTxtStartIdx, c2_kc_condTxtEndIdx, 3U,
                      c2_kc_postfixPredicateTree, false);
  covrtEmlMCDCInitFcn(chartInstance->c2_covrtInstance, 4U, 0U, 61U, 13805, 13818,
                      2U, 168U, c2_lc_condTxtStartIdx, c2_lc_condTxtEndIdx, 3U,
                      c2_lc_postfixPredicateTree, false);
  covrtEmlMCDCInitFcn(chartInstance->c2_covrtInstance, 4U, 0U, 62U, 13879, 13892,
                      1U, 170U, c2_mc_condTxtStartIdx, c2_mc_condTxtEndIdx, 2U,
                      c2_mc_postfixPredicateTree, false);
  covrtEmlRelationalInitFcn(chartInstance->c2_covrtInstance, 4U, 0U, 0U, 2408,
    2419, -1, 2U);
  covrtEmlRelationalInitFcn(chartInstance->c2_covrtInstance, 4U, 0U, 1U, 2423,
    2440, -1, 2U);
  covrtEmlRelationalInitFcn(chartInstance->c2_covrtInstance, 4U, 0U, 2U, 2509,
    2517, -1, 5U);
  covrtEmlRelationalInitFcn(chartInstance->c2_covrtInstance, 4U, 0U, 3U, 2521,
    2527, -1, 2U);
  covrtEmlRelationalInitFcn(chartInstance->c2_covrtInstance, 4U, 0U, 4U, 2543,
    2562, -1, 2U);
  covrtEmlRelationalInitFcn(chartInstance->c2_covrtInstance, 4U, 0U, 5U, 2566,
    2577, -1, 2U);
  covrtEmlRelationalInitFcn(chartInstance->c2_covrtInstance, 4U, 0U, 6U, 2653,
    2660, -1, 5U);
  covrtEmlRelationalInitFcn(chartInstance->c2_covrtInstance, 4U, 0U, 7U, 2664,
    2671, -1, 3U);
  covrtEmlRelationalInitFcn(chartInstance->c2_covrtInstance, 4U, 0U, 8U, 2675,
    2694, -1, 2U);
  covrtEmlRelationalInitFcn(chartInstance->c2_covrtInstance, 4U, 0U, 9U, 2725,
    2733, -1, 2U);
  covrtEmlRelationalInitFcn(chartInstance->c2_covrtInstance, 4U, 0U, 10U, 2750,
    2776, -1, 2U);
  covrtEmlRelationalInitFcn(chartInstance->c2_covrtInstance, 4U, 0U, 11U, 2883,
    2889, -1, 2U);
  covrtEmlRelationalInitFcn(chartInstance->c2_covrtInstance, 4U, 0U, 12U, 2893,
    2901, -1, 3U);
  covrtEmlRelationalInitFcn(chartInstance->c2_covrtInstance, 4U, 0U, 13U, 2958,
    2965, -1, 5U);
  covrtEmlRelationalInitFcn(chartInstance->c2_covrtInstance, 4U, 0U, 14U, 3014,
    3020, -1, 4U);
  covrtEmlRelationalInitFcn(chartInstance->c2_covrtInstance, 4U, 0U, 15U, 3024,
    3033, -1, 3U);
  covrtEmlRelationalInitFcn(chartInstance->c2_covrtInstance, 4U, 0U, 16U, 3091,
    3098, -1, 3U);
  covrtEmlRelationalInitFcn(chartInstance->c2_covrtInstance, 4U, 0U, 17U, 3171,
    3178, -1, 0U);
  covrtEmlRelationalInitFcn(chartInstance->c2_covrtInstance, 4U, 0U, 18U, 3558,
    3565, -1, 2U);
  covrtEmlRelationalInitFcn(chartInstance->c2_covrtInstance, 4U, 0U, 19U, 3777,
    3786, -1, 3U);
  covrtEmlRelationalInitFcn(chartInstance->c2_covrtInstance, 4U, 0U, 20U, 3814,
    3823, -1, 3U);
  covrtEmlRelationalInitFcn(chartInstance->c2_covrtInstance, 4U, 0U, 21U, 4195,
    4208, -1, 5U);
  covrtEmlRelationalInitFcn(chartInstance->c2_covrtInstance, 4U, 0U, 22U, 4317,
    4324, -1, 0U);
  covrtEmlRelationalInitFcn(chartInstance->c2_covrtInstance, 4U, 0U, 23U, 4328,
    4335, -1, 0U);
  covrtEmlRelationalInitFcn(chartInstance->c2_covrtInstance, 4U, 0U, 24U, 4370,
    4379, -1, 2U);
  covrtEmlRelationalInitFcn(chartInstance->c2_covrtInstance, 4U, 0U, 25U, 4383,
    4404, -1, 4U);
  covrtEmlRelationalInitFcn(chartInstance->c2_covrtInstance, 4U, 0U, 26U, 4542,
    4549, -1, 2U);
  covrtEmlRelationalInitFcn(chartInstance->c2_covrtInstance, 4U, 0U, 27U, 4557,
    4570, -1, 1U);
  covrtEmlRelationalInitFcn(chartInstance->c2_covrtInstance, 4U, 0U, 28U, 4574,
    4585, -1, 5U);
  covrtEmlRelationalInitFcn(chartInstance->c2_covrtInstance, 4U, 0U, 29U, 4589,
    4605, -1, 4U);
  covrtEmlRelationalInitFcn(chartInstance->c2_covrtInstance, 4U, 0U, 30U, 4716,
    4728, -1, 5U);
  covrtEmlRelationalInitFcn(chartInstance->c2_covrtInstance, 4U, 0U, 31U, 4910,
    4920, -1, 4U);
  covrtEmlRelationalInitFcn(chartInstance->c2_covrtInstance, 4U, 0U, 32U, 4936,
    4946, -1, 4U);
  covrtEmlRelationalInitFcn(chartInstance->c2_covrtInstance, 4U, 0U, 33U, 4950,
    4965, -1, 2U);
  covrtEmlRelationalInitFcn(chartInstance->c2_covrtInstance, 4U, 0U, 34U, 5132,
    5141, -1, 2U);
  covrtEmlRelationalInitFcn(chartInstance->c2_covrtInstance, 4U, 0U, 35U, 5145,
    5156, -1, 4U);
  covrtEmlRelationalInitFcn(chartInstance->c2_covrtInstance, 4U, 0U, 36U, 5260,
    5270, -1, 2U);
  covrtEmlRelationalInitFcn(chartInstance->c2_covrtInstance, 4U, 0U, 37U, 5274,
    5291, -1, 4U);
  covrtEmlRelationalInitFcn(chartInstance->c2_covrtInstance, 4U, 0U, 38U, 5456,
    5465, -1, 0U);
  covrtEmlRelationalInitFcn(chartInstance->c2_covrtInstance, 4U, 0U, 39U, 5469,
    5478, -1, 0U);
  covrtEmlRelationalInitFcn(chartInstance->c2_covrtInstance, 4U, 0U, 40U, 5483,
    5498, -1, 2U);
  covrtEmlRelationalInitFcn(chartInstance->c2_covrtInstance, 4U, 0U, 41U, 5808,
    5824, -1, 4U);
  covrtEmlRelationalInitFcn(chartInstance->c2_covrtInstance, 4U, 0U, 42U, 5978,
    5995, -1, 5U);
  covrtEmlRelationalInitFcn(chartInstance->c2_covrtInstance, 4U, 0U, 43U, 5999,
    6015, -1, 4U);
  covrtEmlRelationalInitFcn(chartInstance->c2_covrtInstance, 4U, 0U, 44U, 6019,
    6028, -1, 4U);
  covrtEmlRelationalInitFcn(chartInstance->c2_covrtInstance, 4U, 0U, 45U, 6262,
    6270, -1, 5U);
  covrtEmlRelationalInitFcn(chartInstance->c2_covrtInstance, 4U, 0U, 46U, 6296,
    6307, -1, 2U);
  covrtEmlRelationalInitFcn(chartInstance->c2_covrtInstance, 4U, 0U, 47U, 6334,
    6343, -1, 0U);
  covrtEmlRelationalInitFcn(chartInstance->c2_covrtInstance, 4U, 0U, 48U, 6382,
    6390, -1, 2U);
  covrtEmlRelationalInitFcn(chartInstance->c2_covrtInstance, 4U, 0U, 49U, 6440,
    6457, -1, 5U);
  covrtEmlRelationalInitFcn(chartInstance->c2_covrtInstance, 4U, 0U, 50U, 6483,
    6491, -1, 3U);
  covrtEmlRelationalInitFcn(chartInstance->c2_covrtInstance, 4U, 0U, 51U, 6495,
    6504, -1, 3U);
  covrtEmlRelationalInitFcn(chartInstance->c2_covrtInstance, 4U, 0U, 52U, 6576,
    6588, -1, 4U);
  covrtEmlRelationalInitFcn(chartInstance->c2_covrtInstance, 4U, 0U, 53U, 6615,
    6630, -1, 3U);
  covrtEmlRelationalInitFcn(chartInstance->c2_covrtInstance, 4U, 0U, 54U, 6634,
    6647, -1, 3U);
  covrtEmlRelationalInitFcn(chartInstance->c2_covrtInstance, 4U, 0U, 55U, 6673,
    6680, -1, 2U);
  covrtEmlRelationalInitFcn(chartInstance->c2_covrtInstance, 4U, 0U, 56U, 6684,
    6692, -1, 4U);
  covrtEmlRelationalInitFcn(chartInstance->c2_covrtInstance, 4U, 0U, 57U, 6696,
    6720, -1, 5U);
  covrtEmlRelationalInitFcn(chartInstance->c2_covrtInstance, 4U, 0U, 58U, 6746,
    6755, -1, 3U);
  covrtEmlRelationalInitFcn(chartInstance->c2_covrtInstance, 4U, 0U, 59U, 6759,
    6787, -1, 4U);
  covrtEmlRelationalInitFcn(chartInstance->c2_covrtInstance, 4U, 0U, 60U, 6860,
    6873, -1, 0U);
  covrtEmlRelationalInitFcn(chartInstance->c2_covrtInstance, 4U, 0U, 61U, 6877,
    6884, -1, 4U);
  covrtEmlRelationalInitFcn(chartInstance->c2_covrtInstance, 4U, 0U, 62U, 6888,
    6892, -1, 2U);
  covrtEmlRelationalInitFcn(chartInstance->c2_covrtInstance, 4U, 0U, 63U, 6900,
    6909, -1, 0U);
  covrtEmlRelationalInitFcn(chartInstance->c2_covrtInstance, 4U, 0U, 64U, 6947,
    6956, -1, 1U);
  covrtEmlRelationalInitFcn(chartInstance->c2_covrtInstance, 4U, 0U, 65U, 6960,
    6970, -1, 1U);
  covrtEmlRelationalInitFcn(chartInstance->c2_covrtInstance, 4U, 0U, 66U, 7011,
    7024, -1, 0U);
  covrtEmlRelationalInitFcn(chartInstance->c2_covrtInstance, 4U, 0U, 67U, 7028,
    7042, -1, 0U);
  covrtEmlRelationalInitFcn(chartInstance->c2_covrtInstance, 4U, 0U, 68U, 7046,
    7059, -1, 0U);
  covrtEmlRelationalInitFcn(chartInstance->c2_covrtInstance, 4U, 0U, 69U, 7112,
    7124, -1, 4U);
  covrtEmlRelationalInitFcn(chartInstance->c2_covrtInstance, 4U, 0U, 70U, 7128,
    7141, -1, 0U);
  covrtEmlRelationalInitFcn(chartInstance->c2_covrtInstance, 4U, 0U, 71U, 7178,
    7191, -1, 0U);
  covrtEmlRelationalInitFcn(chartInstance->c2_covrtInstance, 4U, 0U, 72U, 7314,
    7330, -1, 5U);
  covrtEmlRelationalInitFcn(chartInstance->c2_covrtInstance, 4U, 0U, 73U, 7444,
    7458, -1, 1U);
  covrtEmlRelationalInitFcn(chartInstance->c2_covrtInstance, 4U, 0U, 74U, 7462,
    7471, -1, 0U);
  covrtEmlRelationalInitFcn(chartInstance->c2_covrtInstance, 4U, 0U, 75U, 7578,
    7591, -1, 5U);
  covrtEmlRelationalInitFcn(chartInstance->c2_covrtInstance, 4U, 0U, 76U, 8008,
    8015, -1, 0U);
  covrtEmlRelationalInitFcn(chartInstance->c2_covrtInstance, 4U, 0U, 77U, 8082,
    8092, -1, 4U);
  covrtEmlRelationalInitFcn(chartInstance->c2_covrtInstance, 4U, 0U, 78U, 8096,
    8107, -1, 5U);
  covrtEmlRelationalInitFcn(chartInstance->c2_covrtInstance, 4U, 0U, 79U, 8132,
    8148, -1, 2U);
  covrtEmlRelationalInitFcn(chartInstance->c2_covrtInstance, 4U, 0U, 80U, 8168,
    8181, -1, 0U);
  covrtEmlRelationalInitFcn(chartInstance->c2_covrtInstance, 4U, 0U, 81U, 8185,
    8192, -1, 4U);
  covrtEmlRelationalInitFcn(chartInstance->c2_covrtInstance, 4U, 0U, 82U, 8196,
    8209, -1, 2U);
  covrtEmlRelationalInitFcn(chartInstance->c2_covrtInstance, 4U, 0U, 83U, 8213,
    8236, -1, 2U);
  covrtEmlRelationalInitFcn(chartInstance->c2_covrtInstance, 4U, 0U, 84U, 8323,
    8339, -1, 5U);
  covrtEmlRelationalInitFcn(chartInstance->c2_covrtInstance, 4U, 0U, 85U, 8495,
    8504, -1, 5U);
  covrtEmlRelationalInitFcn(chartInstance->c2_covrtInstance, 4U, 0U, 86U, 8543,
    8550, -1, 0U);
  covrtEmlRelationalInitFcn(chartInstance->c2_covrtInstance, 4U, 0U, 87U, 9029,
    9038, -1, 5U);
  covrtEmlRelationalInitFcn(chartInstance->c2_covrtInstance, 4U, 0U, 88U, 9042,
    9058, -1, 2U);
  covrtEmlRelationalInitFcn(chartInstance->c2_covrtInstance, 4U, 0U, 89U, 9062,
    9076, -1, 2U);
  covrtEmlRelationalInitFcn(chartInstance->c2_covrtInstance, 4U, 0U, 90U, 9080,
    9103, -1, 2U);
  covrtEmlRelationalInitFcn(chartInstance->c2_covrtInstance, 4U, 0U, 91U, 9178,
    9192, -1, 5U);
  covrtEmlRelationalInitFcn(chartInstance->c2_covrtInstance, 4U, 0U, 92U, 9204,
    9211, -1, 0U);
  covrtEmlRelationalInitFcn(chartInstance->c2_covrtInstance, 4U, 0U, 93U, 9603,
    9612, -1, 5U);
  covrtEmlRelationalInitFcn(chartInstance->c2_covrtInstance, 4U, 0U, 94U, 9722,
    9731, -1, 0U);
  covrtEmlRelationalInitFcn(chartInstance->c2_covrtInstance, 4U, 0U, 95U, 9735,
    9744, -1, 2U);
  covrtEmlRelationalInitFcn(chartInstance->c2_covrtInstance, 4U, 0U, 96U, 9749,
    9756, -1, 0U);
  covrtEmlRelationalInitFcn(chartInstance->c2_covrtInstance, 4U, 0U, 97U, 9760,
    9767, -1, 2U);
  covrtEmlRelationalInitFcn(chartInstance->c2_covrtInstance, 4U, 0U, 98U, 9791,
    9806, -1, 5U);
  covrtEmlRelationalInitFcn(chartInstance->c2_covrtInstance, 4U, 0U, 99U, 9837,
    9852, -1, 5U);
  covrtEmlRelationalInitFcn(chartInstance->c2_covrtInstance, 4U, 0U, 100U, 9979,
    9997, -1, 4U);
  covrtEmlRelationalInitFcn(chartInstance->c2_covrtInstance, 4U, 0U, 101U, 10443,
    10450, -1, 5U);
  covrtEmlRelationalInitFcn(chartInstance->c2_covrtInstance, 4U, 0U, 102U, 10496,
    10502, -1, 2U);
  covrtEmlRelationalInitFcn(chartInstance->c2_covrtInstance, 4U, 0U, 103U, 10506,
    10518, -1, 4U);
  covrtEmlRelationalInitFcn(chartInstance->c2_covrtInstance, 4U, 0U, 104U, 10563,
    10570, -1, 0U);
  covrtEmlRelationalInitFcn(chartInstance->c2_covrtInstance, 4U, 0U, 105U, 10574,
    10581, -1, 2U);
  covrtEmlRelationalInitFcn(chartInstance->c2_covrtInstance, 4U, 0U, 106U, 10616,
    10623, -1, 0U);
  covrtEmlRelationalInitFcn(chartInstance->c2_covrtInstance, 4U, 0U, 107U, 10627,
    10641, -1, 2U);
  covrtEmlRelationalInitFcn(chartInstance->c2_covrtInstance, 4U, 0U, 108U, 11203,
    11210, -1, 5U);
  covrtEmlRelationalInitFcn(chartInstance->c2_covrtInstance, 4U, 0U, 109U, 11214,
    11221, -1, 3U);
  covrtEmlRelationalInitFcn(chartInstance->c2_covrtInstance, 4U, 0U, 110U, 11302,
    11313, -1, 3U);
  covrtEmlRelationalInitFcn(chartInstance->c2_covrtInstance, 4U, 0U, 111U, 11604,
    11613, -1, 4U);
  covrtEmlRelationalInitFcn(chartInstance->c2_covrtInstance, 4U, 0U, 112U, 11617,
    11623, -1, 4U);
  covrtEmlRelationalInitFcn(chartInstance->c2_covrtInstance, 4U, 0U, 113U, 11875,
    11883, -1, 5U);
  covrtEmlRelationalInitFcn(chartInstance->c2_covrtInstance, 4U, 0U, 114U, 11887,
    11901, -1, 5U);
  covrtEmlRelationalInitFcn(chartInstance->c2_covrtInstance, 4U, 0U, 115U, 11905,
    11908, -1, 2U);
  covrtEmlRelationalInitFcn(chartInstance->c2_covrtInstance, 4U, 0U, 116U, 12043,
    12062, -1, 4U);
  covrtEmlRelationalInitFcn(chartInstance->c2_covrtInstance, 4U, 0U, 117U, 12226,
    12236, -1, 4U);
  covrtEmlRelationalInitFcn(chartInstance->c2_covrtInstance, 4U, 0U, 118U, 12240,
    12252, -1, 2U);
  covrtEmlRelationalInitFcn(chartInstance->c2_covrtInstance, 4U, 0U, 119U, 12283,
    12286, -1, 2U);
  covrtEmlRelationalInitFcn(chartInstance->c2_covrtInstance, 4U, 0U, 120U, 12384,
    12387, -1, 4U);
  covrtEmlRelationalInitFcn(chartInstance->c2_covrtInstance, 4U, 0U, 121U, 12424,
    12430, -1, 5U);
  covrtEmlRelationalInitFcn(chartInstance->c2_covrtInstance, 4U, 0U, 122U, 12434,
    12440, -1, 3U);
  covrtEmlRelationalInitFcn(chartInstance->c2_covrtInstance, 4U, 0U, 123U, 12480,
    12486, -1, 3U);
  covrtEmlRelationalInitFcn(chartInstance->c2_covrtInstance, 4U, 0U, 124U, 12525,
    12531, -1, 5U);
  covrtEmlRelationalInitFcn(chartInstance->c2_covrtInstance, 4U, 0U, 125U, 12535,
    12541, -1, 3U);
  covrtEmlRelationalInitFcn(chartInstance->c2_covrtInstance, 4U, 0U, 126U, 12935,
    12941, -1, 0U);
  covrtEmlRelationalInitFcn(chartInstance->c2_covrtInstance, 4U, 0U, 127U, 12977,
    12982, -1, 2U);
  covrtEmlRelationalInitFcn(chartInstance->c2_covrtInstance, 4U, 0U, 128U, 12986,
    12993, -1, 4U);
  covrtEmlRelationalInitFcn(chartInstance->c2_covrtInstance, 4U, 0U, 129U, 13304,
    13311, -1, 4U);
  covrtEmlRelationalInitFcn(chartInstance->c2_covrtInstance, 4U, 0U, 130U, 13323,
    13329, -1, 4U);
  covrtEmlRelationalInitFcn(chartInstance->c2_covrtInstance, 4U, 0U, 131U, 13333,
    13338, -1, 2U);
  covrtEmlRelationalInitFcn(chartInstance->c2_covrtInstance, 4U, 0U, 132U, 13401,
    13409, -1, 2U);
  covrtEmlRelationalInitFcn(chartInstance->c2_covrtInstance, 4U, 0U, 133U, 13413,
    13420, -1, 4U);
  covrtEmlRelationalInitFcn(chartInstance->c2_covrtInstance, 4U, 0U, 134U, 13489,
    13492, -1, 4U);
  covrtEmlRelationalInitFcn(chartInstance->c2_covrtInstance, 4U, 0U, 135U, 13496,
    13507, -1, 2U);
  covrtEmlRelationalInitFcn(chartInstance->c2_covrtInstance, 4U, 0U, 136U, 13519,
    13525, -1, 2U);
  covrtEmlRelationalInitFcn(chartInstance->c2_covrtInstance, 4U, 0U, 137U, 13594,
    13598, -1, 3U);
  covrtEmlRelationalInitFcn(chartInstance->c2_covrtInstance, 4U, 0U, 138U, 13641,
    13657, -1, 2U);
  covrtEmlRelationalInitFcn(chartInstance->c2_covrtInstance, 4U, 0U, 139U, 13815,
    13818, -1, 2U);
}

static void mdl_cleanup_runtime_resources_c2_Experiment_1_cs
  (SFc2_Experiment_1_csInstanceStruct *chartInstance)
{
  sfListenerLightTerminate(chartInstance->c2_RuntimeVar);
  covrtDeleteStateflowInstanceData(chartInstance->c2_covrtInstance);
}

static void initSimStructsc2_Experiment_1_cs(SFc2_Experiment_1_csInstanceStruct *
  chartInstance)
{
  (void)chartInstance;
}

const mxArray *sf_c2_Experiment_1_cs_get_eml_resolved_functions_info(void)
{
  const mxArray *c2_nameCaptureInfo = NULL;
  c2_nameCaptureInfo = NULL;
  sf_mex_assign(&c2_nameCaptureInfo, sf_mex_create("nameCaptureInfo", NULL, 0,
    0U, 1U, 0U, 2, 0, 1), false);
  return c2_nameCaptureInfo;
}

static void c2_lanes10(SFc2_Experiment_1_csInstanceStruct *chartInstance, const
  emlrtStack *c2_sp, PRESCAN_LMS_MESSAGE c2_bus[1600], real_T c2_psi, boolean_T *
  c2_ok, real_T *c2_wl, real_T *c2_wr, real_T *c2_c, real_T *c2_nValid, real_T
  *c2_n)
{
  real_T c2_hi[201];
  real_T c2_hits[201];
  real_T c2_lo[201];
  real_T c2_sums[201];
  real_T c2_zList[8];
  real_T c2_a;
  real_T c2_ab_x;
  real_T c2_b_a;
  real_T c2_b_j;
  real_T c2_b_k;
  real_T c2_b_n;
  real_T c2_b_q;
  real_T c2_b_skip;
  real_T c2_b_sp;
  real_T c2_b_t;
  real_T c2_b_varargin_1;
  real_T c2_b_varargin_2;
  real_T c2_b_x;
  real_T c2_b_y;
  real_T c2_bb_x;
  real_T c2_c_a;
  real_T c2_c_i;
  real_T c2_c_varargin_1;
  real_T c2_c_varargin_2;
  real_T c2_c_x;
  real_T c2_c_y;
  real_T c2_cb_x;
  real_T c2_cp;
  real_T c2_d;
  real_T c2_d1;
  real_T c2_d10;
  real_T c2_d11;
  real_T c2_d12;
  real_T c2_d13;
  real_T c2_d14;
  real_T c2_d2;
  real_T c2_d3;
  real_T c2_d4;
  real_T c2_d5;
  real_T c2_d6;
  real_T c2_d7;
  real_T c2_d8;
  real_T c2_d9;
  real_T c2_d_a;
  real_T c2_d_i;
  real_T c2_d_k;
  real_T c2_d_varargin_1;
  real_T c2_d_varargin_2;
  real_T c2_d_x;
  real_T c2_d_y;
  real_T c2_db_x;
  real_T c2_e_a;
  real_T c2_e_varargin_1;
  real_T c2_e_x;
  real_T c2_e_y;
  real_T c2_eb_x;
  real_T c2_f_a;
  real_T c2_f_x;
  real_T c2_f_y;
  real_T c2_fb_x;
  real_T c2_g_x;
  real_T c2_g_y;
  real_T c2_gb_x;
  real_T c2_h_b;
  real_T c2_h_x;
  real_T c2_h_y;
  real_T c2_hb_x;
  real_T c2_i_b;
  real_T c2_i_x;
  real_T c2_i_y;
  real_T c2_ib_x;
  real_T c2_j_b;
  real_T c2_j_x;
  real_T c2_j_y;
  real_T c2_jb_x;
  real_T c2_k_b;
  real_T c2_k_x;
  real_T c2_k_y;
  real_T c2_kb_x;
  real_T c2_l_b;
  real_T c2_l_x;
  real_T c2_l_y;
  real_T c2_lb_x;
  real_T c2_m_x;
  real_T c2_m_y;
  real_T c2_maxval;
  real_T c2_mb_x;
  real_T c2_minval;
  real_T c2_n_x;
  real_T c2_n_y;
  real_T c2_nb_x;
  real_T c2_o_x;
  real_T c2_o_y;
  real_T c2_ob_x;
  real_T c2_p;
  real_T c2_p_x;
  real_T c2_p_y;
  real_T c2_pb_x;
  real_T c2_q_x;
  real_T c2_q_y;
  real_T c2_qb_x;
  real_T c2_r_x;
  real_T c2_r_y;
  real_T c2_s_x;
  real_T c2_s_y;
  real_T c2_skip;
  real_T c2_t_x;
  real_T c2_t_y;
  real_T c2_tmp;
  real_T c2_total;
  real_T c2_u_x;
  real_T c2_u_y;
  real_T c2_v_x;
  real_T c2_v_y;
  real_T c2_varargin_1;
  real_T c2_varargin_2;
  real_T c2_w;
  real_T c2_w_x;
  real_T c2_x;
  real_T c2_x_x;
  real_T c2_xmax;
  real_T c2_xmin;
  real_T c2_y;
  real_T c2_y_x;
  real_T c2_z;
  real_T c2_zSum;
  int32_T c2_b_i;
  int32_T c2_c_k;
  int32_T c2_i;
  int32_T c2_i1;
  int32_T c2_i10;
  int32_T c2_i11;
  int32_T c2_i12;
  int32_T c2_i13;
  int32_T c2_i14;
  int32_T c2_i15;
  int32_T c2_i16;
  int32_T c2_i17;
  int32_T c2_i18;
  int32_T c2_i19;
  int32_T c2_i2;
  int32_T c2_i20;
  int32_T c2_i21;
  int32_T c2_i22;
  int32_T c2_i23;
  int32_T c2_i24;
  int32_T c2_i25;
  int32_T c2_i26;
  int32_T c2_i27;
  int32_T c2_i28;
  int32_T c2_i29;
  int32_T c2_i3;
  int32_T c2_i30;
  int32_T c2_i31;
  int32_T c2_i32;
  int32_T c2_i33;
  int32_T c2_i34;
  int32_T c2_i35;
  int32_T c2_i36;
  int32_T c2_i37;
  int32_T c2_i38;
  int32_T c2_i39;
  int32_T c2_i4;
  int32_T c2_i40;
  int32_T c2_i41;
  int32_T c2_i5;
  int32_T c2_i6;
  int32_T c2_i7;
  int32_T c2_i8;
  int32_T c2_i9;
  int32_T c2_j;
  int32_T c2_k;
  int32_T c2_q;
  int32_T c2_t;
  boolean_T c2_b;
  boolean_T c2_b1;
  boolean_T c2_b2;
  boolean_T c2_b3;
  boolean_T c2_b4;
  boolean_T c2_b_b;
  boolean_T c2_c_b;
  boolean_T c2_d_b;
  boolean_T c2_e_b;
  boolean_T c2_f_b;
  boolean_T c2_g_b;
  boolean_T c2_guard1 = false;
  covrtEmlFcnEval(chartInstance->c2_covrtInstance, 4U, 0, 1);
  for (c2_i = 0; c2_i < 201; c2_i++) {
    c2_hits[c2_i] = 0.0;
  }

  for (c2_i1 = 0; c2_i1 < 201; c2_i1++) {
    c2_sums[c2_i1] = 0.0;
  }

  for (c2_i2 = 0; c2_i2 < 201; c2_i2++) {
    c2_lo[c2_i2] = 1.0E+6;
  }

  for (c2_i3 = 0; c2_i3 < 201; c2_i3++) {
    c2_hi[c2_i3] = -1.0E+6;
  }

  *c2_nValid = 0.0;
  c2_x = c2_psi;
  c2_cp = c2_x;
  c2_cp = muDoubleScalarCos(c2_cp);
  c2_b_x = c2_psi;
  c2_b_sp = c2_b_x;
  c2_b_sp = muDoubleScalarSin(c2_b_sp);
  for (c2_q = 0; c2_q < 1600; c2_q++) {
    c2_b_q = 1.0 + (real_T)c2_q;
    covrtEmlForEval(chartInstance->c2_covrtInstance, 4U, 0, 0, 1);
    if (c2_b_q != (real_T)(int32_T)muDoubleScalarFloor(c2_b_q)) {
      emlrtIntegerCheckR2012b(c2_b_q, &c2_e_emlrtDCI, (void *)c2_sp);
    }

    c2_i5 = (int32_T)c2_b_q;
    if ((c2_i5 < 1) || (c2_i5 > 1600)) {
      emlrtDynamicBoundsCheckR2012b(c2_i5, 1, 1600, &c2_e_emlrtBCI, (void *)
        c2_sp);
    }

    if (covrtEmlIfEval(chartInstance->c2_covrtInstance, 4U, 0, 71, c2_bus[c2_i5
                       - 1].HEADER.valid)) {
      if (c2_b_q != (real_T)(int32_T)muDoubleScalarFloor(c2_b_q)) {
        emlrtIntegerCheckR2012b(c2_b_q, &c2_f_emlrtDCI, (void *)c2_sp);
      }

      c2_i7 = (int32_T)c2_b_q;
      if ((c2_i7 < 1) || (c2_i7 > 1600)) {
        emlrtDynamicBoundsCheckR2012b(c2_i7, 1, 1600, &c2_f_emlrtBCI, (void *)
          c2_sp);
      }

      c2_c_x = c2_bus[c2_i7 - 1].DATA.X;
      if (c2_b_q != (real_T)(int32_T)muDoubleScalarFloor(c2_b_q)) {
        emlrtIntegerCheckR2012b(c2_b_q, &c2_g_emlrtDCI, (void *)c2_sp);
      }

      c2_i9 = (int32_T)c2_b_q;
      if ((c2_i9 < 1) || (c2_i9 > 1600)) {
        emlrtDynamicBoundsCheckR2012b(c2_i9, 1, 1600, &c2_g_emlrtBCI, (void *)
          c2_sp);
      }

      c2_a = c2_bus[c2_i9 - 1].DATA.Y;
      c2_f_x = c2_c_x;
      c2_h_x = c2_f_x;
      c2_b = muDoubleScalarIsInf(c2_h_x);
      c2_b_b = !c2_b;
      c2_k_x = c2_f_x;
      c2_c_b = muDoubleScalarIsNaN(c2_k_x);
      c2_b1 = !c2_c_b;
      c2_d_b = (c2_b_b && c2_b1);
      c2_guard1 = false;
      if (covrtEmlCondEval(chartInstance->c2_covrtInstance, 4U, 0, 136, c2_d_b))
      {
        c2_l_x = c2_a;
        c2_m_x = c2_l_x;
        c2_e_b = muDoubleScalarIsInf(c2_m_x);
        c2_b2 = !c2_e_b;
        c2_n_x = c2_l_x;
        c2_f_b = muDoubleScalarIsNaN(c2_n_x);
        c2_b3 = !c2_f_b;
        c2_g_b = (c2_b2 && c2_b3);
        if (covrtEmlCondEval(chartInstance->c2_covrtInstance, 4U, 0, 137, c2_g_b)
            && covrtEmlCondEval(chartInstance->c2_covrtInstance, 4U, 0, 138,
                                covrtRelationalopUpdateFcn
                                (chartInstance->c2_covrtInstance, 4U, 0U, 108U,
              c2_c_x, -2.0, -1, 5U, c2_c_x >= -2.0)) && covrtEmlCondEval
            (chartInstance->c2_covrtInstance, 4U, 0, 139,
             covrtRelationalopUpdateFcn(chartInstance->c2_covrtInstance, 4U, 0U,
              109U, c2_c_x, 50.0, -1, 3U, c2_c_x <= 50.0))) {
          covrtEmlMcdcEval(chartInstance->c2_covrtInstance, 4U, 0, 48, true);
          covrtEmlIfEval(chartInstance->c2_covrtInstance, 4U, 0, 72, true);
          (*c2_nValid)++;
          c2_z = (c2_c_x + 1.7) * c2_b_sp + c2_a * c2_cp;
          c2_o_x = c2_z;
          c2_p_x = c2_o_x;
          c2_q_x = c2_p_x;
          c2_y = muDoubleScalarAbs(c2_q_x);
          c2_r_x = c2_z;
          c2_s_x = c2_r_x;
          c2_t_x = c2_s_x;
          c2_b_y = muDoubleScalarAbs(c2_t_x);
          if (covrtEmlIfEval(chartInstance->c2_covrtInstance, 4U, 0, 73,
                             covrtRelationalopUpdateFcn
                             (chartInstance->c2_covrtInstance, 4U, 0U, 110U,
                              c2_y, 9.7, -1, 3U, c2_b_y <= 9.7))) {
            c2_u_x = 10.0 * c2_z;
            c2_v_x = c2_u_x;
            c2_v_x = muDoubleScalarRound(c2_v_x);
            c2_b_k = 101.0 + c2_v_x;
            if (c2_b_k != (real_T)(int32_T)muDoubleScalarFloor(c2_b_k)) {
              emlrtIntegerCheckR2012b(c2_b_k, &c2_bb_emlrtDCI, (void *)c2_sp);
            }

            c2_i28 = (int32_T)c2_b_k;
            if ((c2_i28 < 1) || (c2_i28 > 201)) {
              emlrtDynamicBoundsCheckR2012b(c2_i28, 1, 201, &c2_bb_emlrtBCI,
                (void *)c2_sp);
            }

            if (c2_b_k != (real_T)(int32_T)muDoubleScalarFloor(c2_b_k)) {
              emlrtIntegerCheckR2012b(c2_b_k, &c2_cb_emlrtDCI, (void *)c2_sp);
            }

            c2_i32 = (int32_T)c2_b_k;
            if ((c2_i32 < 1) || (c2_i32 > 201)) {
              emlrtDynamicBoundsCheckR2012b(c2_i32, 1, 201, &c2_cb_emlrtBCI,
                (void *)c2_sp);
            }

            c2_hits[c2_i32 - 1] = c2_hits[c2_i28 - 1] + 1.0;
            if (c2_b_k != (real_T)(int32_T)muDoubleScalarFloor(c2_b_k)) {
              emlrtIntegerCheckR2012b(c2_b_k, &c2_db_emlrtDCI, (void *)c2_sp);
            }

            c2_i35 = (int32_T)c2_b_k;
            if ((c2_i35 < 1) || (c2_i35 > 201)) {
              emlrtDynamicBoundsCheckR2012b(c2_i35, 1, 201, &c2_db_emlrtBCI,
                (void *)c2_sp);
            }

            if (c2_b_k != (real_T)(int32_T)muDoubleScalarFloor(c2_b_k)) {
              emlrtIntegerCheckR2012b(c2_b_k, &c2_eb_emlrtDCI, (void *)c2_sp);
            }

            c2_i37 = (int32_T)c2_b_k;
            if ((c2_i37 < 1) || (c2_i37 > 201)) {
              emlrtDynamicBoundsCheckR2012b(c2_i37, 1, 201, &c2_eb_emlrtBCI,
                (void *)c2_sp);
            }

            c2_sums[c2_i37 - 1] = c2_sums[c2_i35 - 1] + c2_z;
            if (c2_b_k != (real_T)(int32_T)muDoubleScalarFloor(c2_b_k)) {
              emlrtIntegerCheckR2012b(c2_b_k, &c2_fb_emlrtDCI, (void *)c2_sp);
            }

            c2_i38 = (int32_T)c2_b_k;
            if ((c2_i38 < 1) || (c2_i38 > 201)) {
              emlrtDynamicBoundsCheckR2012b(c2_i38, 1, 201, &c2_fb_emlrtBCI,
                (void *)c2_sp);
            }

            c2_d_varargin_1 = c2_lo[c2_i38 - 1];
            c2_c_varargin_2 = c2_c_x;
            c2_fb_x = c2_d_varargin_1;
            c2_k_y = c2_c_varargin_2;
            c2_hb_x = c2_fb_x;
            c2_m_y = c2_k_y;
            c2_jb_x = c2_hb_x;
            c2_o_y = c2_m_y;
            c2_e_a = c2_jb_x;
            c2_k_b = c2_o_y;
            c2_kb_x = c2_e_a;
            c2_p_y = c2_k_b;
            c2_lb_x = c2_kb_x;
            c2_q_y = c2_p_y;
            c2_minval = muDoubleScalarMin(c2_lb_x, c2_q_y);
            if (c2_b_k != (real_T)(int32_T)muDoubleScalarFloor(c2_b_k)) {
              emlrtIntegerCheckR2012b(c2_b_k, &c2_emlrtDCI, (void *)c2_sp);
            }

            c2_i39 = (int32_T)c2_b_k;
            if ((c2_i39 < 1) || (c2_i39 > 201)) {
              emlrtDynamicBoundsCheckR2012b(c2_i39, 1, 201, &c2_emlrtBCI, (void *)
                c2_sp);
            }

            c2_lo[c2_i39 - 1] = c2_minval;
            if (c2_b_k != (real_T)(int32_T)muDoubleScalarFloor(c2_b_k)) {
              emlrtIntegerCheckR2012b(c2_b_k, &c2_hb_emlrtDCI, (void *)c2_sp);
            }

            c2_i40 = (int32_T)c2_b_k;
            if ((c2_i40 < 1) || (c2_i40 > 201)) {
              emlrtDynamicBoundsCheckR2012b(c2_i40, 1, 201, &c2_hb_emlrtBCI,
                (void *)c2_sp);
            }

            c2_e_varargin_1 = c2_hi[c2_i40 - 1];
            c2_d_varargin_2 = c2_c_x;
            c2_mb_x = c2_e_varargin_1;
            c2_r_y = c2_d_varargin_2;
            c2_nb_x = c2_mb_x;
            c2_s_y = c2_r_y;
            c2_ob_x = c2_nb_x;
            c2_t_y = c2_s_y;
            c2_f_a = c2_ob_x;
            c2_l_b = c2_t_y;
            c2_pb_x = c2_f_a;
            c2_u_y = c2_l_b;
            c2_qb_x = c2_pb_x;
            c2_v_y = c2_u_y;
            c2_maxval = muDoubleScalarMax(c2_qb_x, c2_v_y);
            if (c2_b_k != (real_T)(int32_T)muDoubleScalarFloor(c2_b_k)) {
              emlrtIntegerCheckR2012b(c2_b_k, &c2_b_emlrtDCI, (void *)c2_sp);
            }

            c2_i41 = (int32_T)c2_b_k;
            if ((c2_i41 < 1) || (c2_i41 > 201)) {
              emlrtDynamicBoundsCheckR2012b(c2_i41, 1, 201, &c2_b_emlrtBCI,
                (void *)c2_sp);
            }

            c2_hi[c2_i41 - 1] = c2_maxval;
          }
        } else {
          c2_guard1 = true;
        }
      } else {
        c2_guard1 = true;
      }

      if (c2_guard1) {
        covrtEmlMcdcEval(chartInstance->c2_covrtInstance, 4U, 0, 48, false);
        covrtEmlIfEval(chartInstance->c2_covrtInstance, 4U, 0, 72, false);
      }
    }

    _SF_MEX_LISTEN_FOR_CTRL_C(chartInstance->S);
  }

  covrtEmlForEval(chartInstance->c2_covrtInstance, 4U, 0, 0, 0);
  for (c2_i4 = 0; c2_i4 < 8; c2_i4++) {
    c2_zList[c2_i4] = 0.0;
  }

  *c2_n = 0.0;
  c2_skip = 0.0;
  for (c2_k = 0; c2_k < 201; c2_k++) {
    c2_b_k = 1.0 + (real_T)c2_k;
    covrtEmlForEval(chartInstance->c2_covrtInstance, 4U, 0, 1, 1);
    if (c2_b_k != (real_T)(int32_T)muDoubleScalarFloor(c2_b_k)) {
      emlrtIntegerCheckR2012b(c2_b_k, &c2_h_emlrtDCI, (void *)c2_sp);
    }

    c2_i8 = (int32_T)c2_b_k;
    if ((c2_i8 < 1) || (c2_i8 > 201)) {
      emlrtDynamicBoundsCheckR2012b(c2_i8, 1, 201, &c2_h_emlrtBCI, (void *)c2_sp);
    }

    c2_d = c2_hits[c2_i8 - 1];
    if (covrtEmlCondEval(chartInstance->c2_covrtInstance, 4U, 0, 140,
                         covrtRelationalopUpdateFcn
                         (chartInstance->c2_covrtInstance, 4U, 0U, 111U, c2_d,
                          0.0, -1, 4U, c2_d > 0.0)) && covrtEmlCondEval
        (chartInstance->c2_covrtInstance, 4U, 0, 141, covrtRelationalopUpdateFcn
         (chartInstance->c2_covrtInstance, 4U, 0U, 112U, c2_b_k, c2_skip, -1, 4U,
          c2_b_k > c2_skip))) {
      covrtEmlMcdcEval(chartInstance->c2_covrtInstance, 4U, 0, 49, true);
      covrtEmlIfEval(chartInstance->c2_covrtInstance, 4U, 0, 74, true);
      c2_varargin_1 = c2_b_k + 4.0;
      c2_d_x = c2_varargin_1;
      c2_e_x = c2_d_x;
      c2_g_x = c2_e_x;
      c2_b_a = c2_g_x;
      c2_i_x = c2_b_a;
      c2_j_x = c2_i_x;
      c2_skip = muDoubleScalarMin(c2_j_x, 201.0);
      c2_total = 0.0;
      c2_zSum = 0.0;
      c2_xmin = 1.0E+6;
      c2_xmax = -1.0E+6;
      c2_d_k = c2_b_k;
      c2_b_skip = c2_skip;
      c2_i15 = (int32_T)(c2_b_skip + (1.0 - c2_d_k));
      emlrtForLoopVectorCheckR2021a(c2_d_k, 1.0, c2_b_skip, mxDOUBLE_CLASS,
        c2_i15, &c2_emlrtRTEI, (void *)c2_sp);
      c2_t = 0;
      while (c2_t <= c2_i15 - 1) {
        c2_b_t = c2_d_k + (real_T)c2_t;
        covrtEmlForEval(chartInstance->c2_covrtInstance, 4U, 0, 2, 1);
        if (c2_b_t != (real_T)(int32_T)muDoubleScalarFloor(c2_b_t)) {
          emlrtIntegerCheckR2012b(c2_b_t, &c2_t_emlrtDCI, (void *)c2_sp);
        }

        c2_i20 = (int32_T)c2_b_t;
        if ((c2_i20 < 1) || (c2_i20 > 201)) {
          emlrtDynamicBoundsCheckR2012b(c2_i20, 1, 201, &c2_t_emlrtBCI, (void *)
            c2_sp);
        }

        c2_total += c2_hits[c2_i20 - 1];
        if (c2_b_t != (real_T)(int32_T)muDoubleScalarFloor(c2_b_t)) {
          emlrtIntegerCheckR2012b(c2_b_t, &c2_w_emlrtDCI, (void *)c2_sp);
        }

        c2_i24 = (int32_T)c2_b_t;
        if ((c2_i24 < 1) || (c2_i24 > 201)) {
          emlrtDynamicBoundsCheckR2012b(c2_i24, 1, 201, &c2_w_emlrtBCI, (void *)
            c2_sp);
        }

        c2_zSum += c2_sums[c2_i24 - 1];
        c2_b_varargin_1 = c2_xmin;
        if (c2_b_t != (real_T)(int32_T)muDoubleScalarFloor(c2_b_t)) {
          emlrtIntegerCheckR2012b(c2_b_t, &c2_ab_emlrtDCI, (void *)c2_sp);
        }

        c2_i27 = (int32_T)c2_b_t;
        if ((c2_i27 < 1) || (c2_i27 > 201)) {
          emlrtDynamicBoundsCheckR2012b(c2_i27, 1, 201, &c2_ab_emlrtBCI, (void *)
            c2_sp);
        }

        c2_varargin_2 = c2_lo[c2_i27 - 1];
        c2_w_x = c2_b_varargin_1;
        c2_c_y = c2_varargin_2;
        c2_x_x = c2_w_x;
        c2_d_y = c2_c_y;
        c2_y_x = c2_x_x;
        c2_e_y = c2_d_y;
        c2_c_a = c2_y_x;
        c2_h_b = c2_e_y;
        c2_ab_x = c2_c_a;
        c2_f_y = c2_h_b;
        c2_bb_x = c2_ab_x;
        c2_g_y = c2_f_y;
        c2_xmin = muDoubleScalarMin(c2_bb_x, c2_g_y);
        c2_c_varargin_1 = c2_xmax;
        if (c2_b_t != (real_T)(int32_T)muDoubleScalarFloor(c2_b_t)) {
          emlrtIntegerCheckR2012b(c2_b_t, &c2_gb_emlrtDCI, (void *)c2_sp);
        }

        c2_i36 = (int32_T)c2_b_t;
        if ((c2_i36 < 1) || (c2_i36 > 201)) {
          emlrtDynamicBoundsCheckR2012b(c2_i36, 1, 201, &c2_gb_emlrtBCI, (void *)
            c2_sp);
        }

        c2_b_varargin_2 = c2_hi[c2_i36 - 1];
        c2_cb_x = c2_c_varargin_1;
        c2_h_y = c2_b_varargin_2;
        c2_db_x = c2_cb_x;
        c2_i_y = c2_h_y;
        c2_eb_x = c2_db_x;
        c2_j_y = c2_i_y;
        c2_d_a = c2_eb_x;
        c2_j_b = c2_j_y;
        c2_gb_x = c2_d_a;
        c2_l_y = c2_j_b;
        c2_ib_x = c2_gb_x;
        c2_n_y = c2_l_y;
        c2_xmax = muDoubleScalarMax(c2_ib_x, c2_n_y);
        c2_t++;
        _SF_MEX_LISTEN_FOR_CTRL_C(chartInstance->S);
      }

      covrtEmlForEval(chartInstance->c2_covrtInstance, 4U, 0, 2, 0);
      if (covrtEmlCondEval(chartInstance->c2_covrtInstance, 4U, 0, 142,
                           covrtRelationalopUpdateFcn
                           (chartInstance->c2_covrtInstance, 4U, 0U, 113U,
                            c2_total, 2.0, -1, 5U, c2_total >= 2.0)) &&
          covrtEmlCondEval(chartInstance->c2_covrtInstance, 4U, 0, 143,
                           covrtRelationalopUpdateFcn
                           (chartInstance->c2_covrtInstance, 4U, 0U, 114U,
                            c2_xmax - c2_xmin, 0.5, -1, 5U, c2_xmax - c2_xmin >=
                            0.5)) && covrtEmlCondEval
          (chartInstance->c2_covrtInstance, 4U, 0, 144,
           covrtRelationalopUpdateFcn(chartInstance->c2_covrtInstance, 4U, 0U,
            115U, *c2_n, 8.0, -1, 2U, *c2_n < 8.0))) {
        covrtEmlMcdcEval(chartInstance->c2_covrtInstance, 4U, 0, 50, true);
        covrtEmlIfEval(chartInstance->c2_covrtInstance, 4U, 0, 75, true);
        (*c2_n)++;
        if (*c2_n != (real_T)(int32_T)muDoubleScalarFloor(*c2_n)) {
          emlrtIntegerCheckR2012b(*c2_n, &c2_c_emlrtDCI, (void *)c2_sp);
        }

        c2_i22 = (int32_T)*c2_n;
        if ((c2_i22 < 1) || (c2_i22 > 8)) {
          emlrtDynamicBoundsCheckR2012b(c2_i22, 1, 8, &c2_c_emlrtBCI, (void *)
            c2_sp);
        }

        c2_zList[c2_i22 - 1] = c2_zSum / c2_total;
      } else {
        covrtEmlMcdcEval(chartInstance->c2_covrtInstance, 4U, 0, 50, false);
        covrtEmlIfEval(chartInstance->c2_covrtInstance, 4U, 0, 75, false);
      }
    } else {
      covrtEmlMcdcEval(chartInstance->c2_covrtInstance, 4U, 0, 49, false);
      covrtEmlIfEval(chartInstance->c2_covrtInstance, 4U, 0, 74, false);
    }

    _SF_MEX_LISTEN_FOR_CTRL_C(chartInstance->S);
  }

  covrtEmlForEval(chartInstance->c2_covrtInstance, 4U, 0, 1, 0);
  c2_b_n = *c2_n;
  c2_i6 = (int32_T)(c2_b_n + -1.0);
  emlrtForLoopVectorCheckR2021a(2.0, 1.0, c2_b_n, mxDOUBLE_CLASS, c2_i6,
    &c2_b_emlrtRTEI, (void *)c2_sp);
  c2_b_i = 0;
  while (c2_b_i <= c2_i6 - 1) {
    c2_c_i = 2.0 + (real_T)c2_b_i;
    covrtEmlForEval(chartInstance->c2_covrtInstance, 4U, 0, 3, 1);
    c2_d_i = c2_c_i;
    c2_i10 = (int32_T)-(2.0 + (-1.0 - c2_d_i));
    emlrtForLoopVectorCheckR2021a(c2_d_i, -1.0, 2.0, mxDOUBLE_CLASS, c2_i10,
      &c2_c_emlrtRTEI, (void *)c2_sp);
    c2_j = 0;
    while (c2_j <= c2_i10 - 1) {
      c2_b_j = c2_d_i + -(real_T)c2_j;
      covrtEmlForEval(chartInstance->c2_covrtInstance, 4U, 0, 4, 1);
      if (c2_b_j != (real_T)(int32_T)muDoubleScalarFloor(c2_b_j)) {
        emlrtIntegerCheckR2012b(c2_b_j, &c2_i_emlrtDCI, (void *)c2_sp);
      }

      c2_i12 = (int32_T)c2_b_j;
      if ((c2_i12 < 1) || (c2_i12 > 8)) {
        emlrtDynamicBoundsCheckR2012b(c2_i12, 1, 8, &c2_i_emlrtBCI, (void *)
          c2_sp);
      }

      c2_d2 = c2_zList[c2_i12 - 1];
      c2_d3 = c2_b_j - 1.0;
      if (c2_d3 != (real_T)(int32_T)muDoubleScalarFloor(c2_d3)) {
        emlrtIntegerCheckR2012b(c2_d3, &c2_j_emlrtDCI, (void *)c2_sp);
      }

      c2_i16 = (int32_T)c2_d3;
      if ((c2_i16 < 1) || (c2_i16 > 8)) {
        emlrtDynamicBoundsCheckR2012b(c2_i16, 1, 8, &c2_j_emlrtBCI, (void *)
          c2_sp);
      }

      c2_d7 = c2_zList[c2_i16 - 1];
      if (covrtEmlIfEval(chartInstance->c2_covrtInstance, 4U, 0, 76,
                         covrtRelationalopUpdateFcn
                         (chartInstance->c2_covrtInstance, 4U, 0U, 116U, c2_d2,
                          c2_d7, -1, 4U, c2_d2 > c2_d7))) {
        if (c2_b_j != (real_T)(int32_T)muDoubleScalarFloor(c2_b_j)) {
          emlrtIntegerCheckR2012b(c2_b_j, &c2_k_emlrtDCI, (void *)c2_sp);
        }

        c2_i19 = (int32_T)c2_b_j;
        if ((c2_i19 < 1) || (c2_i19 > 8)) {
          emlrtDynamicBoundsCheckR2012b(c2_i19, 1, 8, &c2_k_emlrtBCI, (void *)
            c2_sp);
        }

        c2_tmp = c2_zList[c2_i19 - 1];
        c2_d9 = c2_b_j - 1.0;
        if (c2_d9 != (real_T)(int32_T)muDoubleScalarFloor(c2_d9)) {
          emlrtIntegerCheckR2012b(c2_d9, &c2_o_emlrtDCI, (void *)c2_sp);
        }

        c2_i23 = (int32_T)c2_d9;
        if ((c2_i23 < 1) || (c2_i23 > 8)) {
          emlrtDynamicBoundsCheckR2012b(c2_i23, 1, 8, &c2_o_emlrtBCI, (void *)
            c2_sp);
        }

        if (c2_b_j != (real_T)(int32_T)muDoubleScalarFloor(c2_b_j)) {
          emlrtIntegerCheckR2012b(c2_b_j, &c2_p_emlrtDCI, (void *)c2_sp);
        }

        c2_i26 = (int32_T)c2_b_j;
        if ((c2_i26 < 1) || (c2_i26 > 8)) {
          emlrtDynamicBoundsCheckR2012b(c2_i26, 1, 8, &c2_p_emlrtBCI, (void *)
            c2_sp);
        }

        c2_zList[c2_i26 - 1] = c2_zList[c2_i23 - 1];
        c2_d11 = c2_b_j - 1.0;
        if (c2_d11 != (real_T)(int32_T)muDoubleScalarFloor(c2_d11)) {
          emlrtIntegerCheckR2012b(c2_d11, &c2_d_emlrtDCI, (void *)c2_sp);
        }

        c2_i29 = (int32_T)c2_d11;
        if ((c2_i29 < 1) || (c2_i29 > 8)) {
          emlrtDynamicBoundsCheckR2012b(c2_i29, 1, 8, &c2_d_emlrtBCI, (void *)
            c2_sp);
        }

        c2_zList[c2_i29 - 1] = c2_tmp;
      }

      c2_j++;
      _SF_MEX_LISTEN_FOR_CTRL_C(chartInstance->S);
    }

    covrtEmlForEval(chartInstance->c2_covrtInstance, 4U, 0, 4, 0);
    c2_b_i++;
    _SF_MEX_LISTEN_FOR_CTRL_C(chartInstance->S);
  }

  covrtEmlForEval(chartInstance->c2_covrtInstance, 4U, 0, 3, 0);
  *c2_ok = false;
  *c2_wl = 0.0;
  *c2_wr = 0.0;
  *c2_c = 0.0;
  c2_p = 0.0;
  c2_d1 = *c2_n - 1.0;
  c2_i11 = (int32_T)c2_d1;
  emlrtForLoopVectorCheckR2021a(1.0, 1.0, c2_d1, mxDOUBLE_CLASS, c2_i11,
    &c2_d_emlrtRTEI, (void *)c2_sp);
  c2_c_k = 0;
  while (c2_c_k <= c2_i11 - 1) {
    c2_b_k = 1.0 + (real_T)c2_c_k;
    covrtEmlForEval(chartInstance->c2_covrtInstance, 4U, 0, 5, 1);
    if (c2_b_k != (real_T)(int32_T)muDoubleScalarFloor(c2_b_k)) {
      emlrtIntegerCheckR2012b(c2_b_k, &c2_n_emlrtDCI, (void *)c2_sp);
    }

    c2_i14 = (int32_T)c2_b_k;
    if ((c2_i14 < 1) || (c2_i14 > 8)) {
      emlrtDynamicBoundsCheckR2012b(c2_i14, 1, 8, &c2_n_emlrtBCI, (void *)c2_sp);
    }

    c2_d5 = c2_zList[c2_i14 - 1];
    c2_guard1 = false;
    if (covrtEmlCondEval(chartInstance->c2_covrtInstance, 4U, 0, 145,
                         covrtRelationalopUpdateFcn
                         (chartInstance->c2_covrtInstance, 4U, 0U, 117U, c2_d5,
                          0.0, -1, 4U, c2_d5 > 0.0))) {
      c2_d6 = c2_b_k + 1.0;
      if (c2_d6 != (real_T)(int32_T)muDoubleScalarFloor(c2_d6)) {
        emlrtIntegerCheckR2012b(c2_d6, &c2_s_emlrtDCI, (void *)c2_sp);
      }

      c2_i18 = (int32_T)c2_d6;
      if ((c2_i18 < 1) || (c2_i18 > 8)) {
        emlrtDynamicBoundsCheckR2012b(c2_i18, 1, 8, &c2_s_emlrtBCI, (void *)
          c2_sp);
      }

      c2_d8 = c2_zList[c2_i18 - 1];
      if (covrtEmlCondEval(chartInstance->c2_covrtInstance, 4U, 0, 146,
                           covrtRelationalopUpdateFcn
                           (chartInstance->c2_covrtInstance, 4U, 0U, 118U, c2_d8,
                            0.0, -1, 2U, c2_d8 < 0.0))) {
        covrtEmlMcdcEval(chartInstance->c2_covrtInstance, 4U, 0, 51, true);
        covrtEmlIfEval(chartInstance->c2_covrtInstance, 4U, 0, 77, true);
        c2_p = c2_b_k;
      } else {
        c2_guard1 = true;
      }
    } else {
      c2_guard1 = true;
    }

    if (c2_guard1) {
      covrtEmlMcdcEval(chartInstance->c2_covrtInstance, 4U, 0, 51, false);
      covrtEmlIfEval(chartInstance->c2_covrtInstance, 4U, 0, 77, false);
    }

    c2_c_k++;
    _SF_MEX_LISTEN_FOR_CTRL_C(chartInstance->S);
  }

  covrtEmlForEval(chartInstance->c2_covrtInstance, 4U, 0, 5, 0);
  if (!covrtEmlIfEval(chartInstance->c2_covrtInstance, 4U, 0, 78,
                      covrtRelationalopUpdateFcn(chartInstance->c2_covrtInstance,
        4U, 0U, 119U, c2_p, 1.0, -1, 2U, c2_p < 1.0))) {
    if (c2_p != (real_T)(int32_T)muDoubleScalarFloor(c2_p)) {
      emlrtIntegerCheckR2012b(c2_p, &c2_l_emlrtDCI, (void *)c2_sp);
    }

    c2_i13 = (int32_T)c2_p;
    if ((c2_i13 < 1) || (c2_i13 > 8)) {
      emlrtDynamicBoundsCheckR2012b(c2_i13, 1, 8, &c2_l_emlrtBCI, (void *)c2_sp);
    }

    c2_d4 = c2_p + 1.0;
    if (c2_d4 != (real_T)(int32_T)muDoubleScalarFloor(c2_d4)) {
      emlrtIntegerCheckR2012b(c2_d4, &c2_m_emlrtDCI, (void *)c2_sp);
    }

    c2_i17 = (int32_T)c2_d4;
    if ((c2_i17 < 1) || (c2_i17 > 8)) {
      emlrtDynamicBoundsCheckR2012b(c2_i17, 1, 8, &c2_m_emlrtBCI, (void *)c2_sp);
    }

    *c2_c = 0.5 * (c2_zList[c2_i13 - 1] + c2_zList[c2_i17 - 1]);
    if (c2_p != (real_T)(int32_T)muDoubleScalarFloor(c2_p)) {
      emlrtIntegerCheckR2012b(c2_p, &c2_q_emlrtDCI, (void *)c2_sp);
    }

    c2_i21 = (int32_T)c2_p;
    if ((c2_i21 < 1) || (c2_i21 > 8)) {
      emlrtDynamicBoundsCheckR2012b(c2_i21, 1, 8, &c2_q_emlrtBCI, (void *)c2_sp);
    }

    c2_d10 = c2_p + 1.0;
    if (c2_d10 != (real_T)(int32_T)muDoubleScalarFloor(c2_d10)) {
      emlrtIntegerCheckR2012b(c2_d10, &c2_r_emlrtDCI, (void *)c2_sp);
    }

    c2_i25 = (int32_T)c2_d10;
    if ((c2_i25 < 1) || (c2_i25 > 8)) {
      emlrtDynamicBoundsCheckR2012b(c2_i25, 1, 8, &c2_r_emlrtBCI, (void *)c2_sp);
    }

    c2_w = c2_zList[c2_i21 - 1] - c2_zList[c2_i25 - 1];
    if (covrtEmlCondEval(chartInstance->c2_covrtInstance, 4U, 0, 147, c2_w >=
                         2.8) && covrtEmlCondEval
        (chartInstance->c2_covrtInstance, 4U, 0, 148, c2_w <= 4.2)) {
      c2_b4 = true;
    } else {
      c2_b4 = false;
    }

    *c2_ok = covrtEmlMcdcEval(chartInstance->c2_covrtInstance, 4U, 0, 52, c2_b4);
    if (covrtEmlIfEval(chartInstance->c2_covrtInstance, 4U, 0, 79,
                       covrtRelationalopUpdateFcn
                       (chartInstance->c2_covrtInstance, 4U, 0U, 120U, c2_p, 1.0,
                        -1, 4U, c2_p > 1.0))) {
      c2_d12 = c2_p - 1.0;
      if (c2_d12 != (real_T)(int32_T)muDoubleScalarFloor(c2_d12)) {
        emlrtIntegerCheckR2012b(c2_d12, &c2_u_emlrtDCI, (void *)c2_sp);
      }

      c2_i30 = (int32_T)c2_d12;
      if ((c2_i30 < 1) || (c2_i30 > 8)) {
        emlrtDynamicBoundsCheckR2012b(c2_i30, 1, 8, &c2_u_emlrtBCI, (void *)
          c2_sp);
      }

      if (c2_p != (real_T)(int32_T)muDoubleScalarFloor(c2_p)) {
        emlrtIntegerCheckR2012b(c2_p, &c2_v_emlrtDCI, (void *)c2_sp);
      }

      c2_i33 = (int32_T)c2_p;
      if ((c2_i33 < 1) || (c2_i33 > 8)) {
        emlrtDynamicBoundsCheckR2012b(c2_i33, 1, 8, &c2_v_emlrtBCI, (void *)
          c2_sp);
      }

      c2_a = c2_zList[c2_i30 - 1] - c2_zList[c2_i33 - 1];
      if (covrtEmlCondEval(chartInstance->c2_covrtInstance, 4U, 0, 149,
                           covrtRelationalopUpdateFcn
                           (chartInstance->c2_covrtInstance, 4U, 0U, 121U, c2_a,
                            2.8, -1, 5U, c2_a >= 2.8)) && covrtEmlCondEval
          (chartInstance->c2_covrtInstance, 4U, 0, 150,
           covrtRelationalopUpdateFcn(chartInstance->c2_covrtInstance, 4U, 0U,
            122U, c2_a, 4.2, -1, 3U, c2_a <= 4.2))) {
        covrtEmlMcdcEval(chartInstance->c2_covrtInstance, 4U, 0, 53, true);
        covrtEmlIfEval(chartInstance->c2_covrtInstance, 4U, 0, 80, true);
        *c2_wl = 0.5 * (c2_w + c2_a);
      } else {
        covrtEmlMcdcEval(chartInstance->c2_covrtInstance, 4U, 0, 53, false);
        covrtEmlIfEval(chartInstance->c2_covrtInstance, 4U, 0, 80, false);
      }
    }

    if (covrtEmlIfEval(chartInstance->c2_covrtInstance, 4U, 0, 81,
                       covrtRelationalopUpdateFcn
                       (chartInstance->c2_covrtInstance, 4U, 0U, 123U, c2_p +
                        2.0, *c2_n, -1, 3U, c2_p + 2.0 <= *c2_n))) {
      c2_d13 = c2_p + 1.0;
      if (c2_d13 != (real_T)(int32_T)muDoubleScalarFloor(c2_d13)) {
        emlrtIntegerCheckR2012b(c2_d13, &c2_x_emlrtDCI, (void *)c2_sp);
      }

      c2_i31 = (int32_T)c2_d13;
      if ((c2_i31 < 1) || (c2_i31 > 8)) {
        emlrtDynamicBoundsCheckR2012b(c2_i31, 1, 8, &c2_x_emlrtBCI, (void *)
          c2_sp);
      }

      c2_d14 = c2_p + 2.0;
      if (c2_d14 != (real_T)(int32_T)muDoubleScalarFloor(c2_d14)) {
        emlrtIntegerCheckR2012b(c2_d14, &c2_y_emlrtDCI, (void *)c2_sp);
      }

      c2_i34 = (int32_T)c2_d14;
      if ((c2_i34 < 1) || (c2_i34 > 8)) {
        emlrtDynamicBoundsCheckR2012b(c2_i34, 1, 8, &c2_y_emlrtBCI, (void *)
          c2_sp);
      }

      c2_i_b = c2_zList[c2_i31 - 1] - c2_zList[c2_i34 - 1];
      if (covrtEmlCondEval(chartInstance->c2_covrtInstance, 4U, 0, 151,
                           covrtRelationalopUpdateFcn
                           (chartInstance->c2_covrtInstance, 4U, 0U, 124U,
                            c2_i_b, 2.8, -1, 5U, c2_i_b >= 2.8)) &&
          covrtEmlCondEval(chartInstance->c2_covrtInstance, 4U, 0, 152,
                           covrtRelationalopUpdateFcn
                           (chartInstance->c2_covrtInstance, 4U, 0U, 125U,
                            c2_i_b, 4.2, -1, 3U, c2_i_b <= 4.2))) {
        covrtEmlMcdcEval(chartInstance->c2_covrtInstance, 4U, 0, 54, true);
        covrtEmlIfEval(chartInstance->c2_covrtInstance, 4U, 0, 82, true);
        *c2_wr = 0.5 * (c2_w + c2_i_b);
      } else {
        covrtEmlMcdcEval(chartInstance->c2_covrtInstance, 4U, 0, 54, false);
        covrtEmlIfEval(chartInstance->c2_covrtInstance, 4U, 0, 82, false);
      }
    }
  }
}

static void c2_scan9(SFc2_Experiment_1_csInstanceStruct *chartInstance, const
                     emlrtStack *c2_sp, real_T c2_R[32], real_T c2_A[32], real_T
                     c2_D[32], real_T c2_I[32], real_T c2_limit, real_T c2_sgn,
                     real_T c2_y, real_T c2_psi, boolean_T c2_active, real_T
                     c2_dest, real_T c2_b_v, real_T *c2_d, real_T *c2_id, real_T
                     *c2_rv, real_T *c2_left, real_T *c2_right, real_T *c2_tg,
                     real_T *c2_orig, real_T *c2_oid, real_T *c2_oy)
{
  real_T c2_a;
  real_T c2_ab_x;
  real_T c2_ab_y;
  real_T c2_ac_x;
  real_T c2_ad_x;
  real_T c2_ang;
  real_T c2_b_a;
  real_T c2_b_i;
  real_T c2_b_maxval;
  real_T c2_b_varargin_1;
  real_T c2_b_varargin_2;
  real_T c2_b_x;
  real_T c2_b_y;
  real_T c2_bb_x;
  real_T c2_bb_y;
  real_T c2_bc_x;
  real_T c2_bd_x;
  real_T c2_budget;
  real_T c2_c_a;
  real_T c2_c_maxval;
  real_T c2_c_varargin_1;
  real_T c2_c_varargin_2;
  real_T c2_c_x;
  real_T c2_c_y;
  real_T c2_cb_x;
  real_T c2_cb_y;
  real_T c2_cc_x;
  real_T c2_cd_x;
  real_T c2_d_a;
  real_T c2_d_maxval;
  real_T c2_d_varargin_1;
  real_T c2_d_varargin_2;
  real_T c2_d_x;
  real_T c2_d_y;
  real_T c2_db_x;
  real_T c2_db_y;
  real_T c2_dc_x;
  real_T c2_dd_x;
  real_T c2_dr;
  real_T c2_e_a;
  real_T c2_e_varargin_1;
  real_T c2_e_varargin_2;
  real_T c2_e_x;
  real_T c2_e_y;
  real_T c2_eb_x;
  real_T c2_eb_y;
  real_T c2_ec_x;
  real_T c2_ed_x;
  real_T c2_f_a;
  real_T c2_f_varargin_1;
  real_T c2_f_varargin_2;
  real_T c2_f_x;
  real_T c2_f_y;
  real_T c2_fb_x;
  real_T c2_fb_y;
  real_T c2_fc_x;
  real_T c2_fd_x;
  real_T c2_g_a;
  real_T c2_g_varargin_1;
  real_T c2_g_x;
  real_T c2_g_y;
  real_T c2_gb_x;
  real_T c2_gb_y;
  real_T c2_gc_x;
  real_T c2_gd_x;
  real_T c2_h_a;
  real_T c2_h_x;
  real_T c2_h_y;
  real_T c2_hb_x;
  real_T c2_hb_y;
  real_T c2_hc_x;
  real_T c2_hd_x;
  real_T c2_i_x;
  real_T c2_i_y;
  real_T c2_ib_x;
  real_T c2_ib_y;
  real_T c2_ic_x;
  real_T c2_j_x;
  real_T c2_j_y;
  real_T c2_jb_x;
  real_T c2_jb_y;
  real_T c2_jc_x;
  real_T c2_k_x;
  real_T c2_k_y;
  real_T c2_kb_x;
  real_T c2_kb_y;
  real_T c2_kc_x;
  real_T c2_key;
  real_T c2_l_x;
  real_T c2_l_y;
  real_T c2_lb_x;
  real_T c2_lb_y;
  real_T c2_lc_x;
  real_T c2_m_x;
  real_T c2_m_y;
  real_T c2_maxval;
  real_T c2_mb_x;
  real_T c2_mc_x;
  real_T c2_n_b;
  real_T c2_n_x;
  real_T c2_n_y;
  real_T c2_nb_x;
  real_T c2_nc_x;
  real_T c2_o_b;
  real_T c2_o_x;
  real_T c2_o_y;
  real_T c2_ob_x;
  real_T c2_oc_x;
  real_T c2_p_b;
  real_T c2_p_x;
  real_T c2_p_y;
  real_T c2_pb_x;
  real_T c2_pc_x;
  real_T c2_q_b;
  real_T c2_q_x;
  real_T c2_q_y;
  real_T c2_qb_x;
  real_T c2_qc_x;
  real_T c2_r;
  real_T c2_r_x;
  real_T c2_r_y;
  real_T c2_rb_x;
  real_T c2_rc_x;
  real_T c2_s_x;
  real_T c2_s_y;
  real_T c2_sb_x;
  real_T c2_sc_x;
  real_T c2_t_b;
  real_T c2_t_x;
  real_T c2_t_y;
  real_T c2_tb_x;
  real_T c2_tc_x;
  real_T c2_u_x;
  real_T c2_u_y;
  real_T c2_ub_x;
  real_T c2_uc_x;
  real_T c2_v_b;
  real_T c2_v_x;
  real_T c2_v_y;
  real_T c2_varargin_1;
  real_T c2_varargin_2;
  real_T c2_vb_x;
  real_T c2_vc_x;
  real_T c2_w_x;
  real_T c2_w_y;
  real_T c2_wb_x;
  real_T c2_wc_x;
  real_T c2_x;
  real_T c2_x_x;
  real_T c2_x_y;
  real_T c2_xb_x;
  real_T c2_xc_x;
  real_T c2_y_x;
  real_T c2_y_y;
  real_T c2_yb_x;
  real_T c2_yc_x;
  real_T c2_z;
  int32_T c2_c_i;
  int32_T c2_i;
  int32_T c2_i1;
  int32_T c2_i2;
  int32_T c2_i3;
  int32_T c2_i4;
  boolean_T c2_b;
  boolean_T c2_b1;
  boolean_T c2_b2;
  boolean_T c2_b3;
  boolean_T c2_b4;
  boolean_T c2_b5;
  boolean_T c2_b6;
  boolean_T c2_b7;
  boolean_T c2_b8;
  boolean_T c2_b9;
  boolean_T c2_b_b;
  boolean_T c2_c_b;
  boolean_T c2_d_b;
  boolean_T c2_e_b;
  boolean_T c2_f_b;
  boolean_T c2_g_b;
  boolean_T c2_guard1 = false;
  boolean_T c2_guard2 = false;
  boolean_T c2_h_b;
  boolean_T c2_i_b;
  boolean_T c2_inPath;
  boolean_T c2_j_b;
  boolean_T c2_k_b;
  boolean_T c2_l_b;
  boolean_T c2_m_b;
  boolean_T c2_r_b;
  boolean_T c2_s_b;
  boolean_T c2_u_b;
  covrtEmlFcnEval(chartInstance->c2_covrtInstance, 4U, 0, 2);
  *c2_d = 1.0E+6;
  *c2_id = 0.0;
  *c2_rv = 0.0;
  *c2_left = 1.0E+6;
  *c2_right = 1.0E+6;
  *c2_orig = 1.0E+6;
  *c2_oid = 0.0;
  *c2_oy = 0.0;
  *c2_tg = 1.0E+6;
  for (c2_i = 0; c2_i < 32; c2_i++) {
    c2_b_i = 1.0 + (real_T)c2_i;
    covrtEmlForEval(chartInstance->c2_covrtInstance, 4U, 0, 6, 1);
    if (c2_b_i != (real_T)(int32_T)muDoubleScalarFloor(c2_b_i)) {
      emlrtIntegerCheckR2012b(c2_b_i, &c2_ib_emlrtDCI, (void *)c2_sp);
    }

    c2_c_i = (int32_T)c2_b_i;
    if ((c2_c_i < 1) || (c2_c_i > 32)) {
      emlrtDynamicBoundsCheckR2012b(c2_c_i, 1, 32, &c2_ib_emlrtBCI, (void *)
        c2_sp);
    }

    c2_r = c2_R[c2_c_i - 1];
    if (c2_b_i != (real_T)(int32_T)muDoubleScalarFloor(c2_b_i)) {
      emlrtIntegerCheckR2012b(c2_b_i, &c2_jb_emlrtDCI, (void *)c2_sp);
    }

    c2_i1 = (int32_T)c2_b_i;
    if ((c2_i1 < 1) || (c2_i1 > 32)) {
      emlrtDynamicBoundsCheckR2012b(c2_i1, 1, 32, &c2_jb_emlrtBCI, (void *)c2_sp);
    }

    c2_a = c2_A[c2_i1 - 1];
    if (c2_b_i != (real_T)(int32_T)muDoubleScalarFloor(c2_b_i)) {
      emlrtIntegerCheckR2012b(c2_b_i, &c2_kb_emlrtDCI, (void *)c2_sp);
    }

    c2_i2 = (int32_T)c2_b_i;
    if ((c2_i2 < 1) || (c2_i2 > 32)) {
      emlrtDynamicBoundsCheckR2012b(c2_i2, 1, 32, &c2_kb_emlrtBCI, (void *)c2_sp);
    }

    c2_key = c2_I[c2_i2 - 1];
    c2_x = c2_key;
    c2_b_x = c2_x;
    c2_b = muDoubleScalarIsInf(c2_b_x);
    c2_b_b = !c2_b;
    c2_c_x = c2_x;
    c2_c_b = muDoubleScalarIsNaN(c2_c_x);
    c2_b1 = !c2_c_b;
    c2_d_b = (c2_b_b && c2_b1);
    c2_guard1 = false;
    if ((!covrtEmlCondEval(chartInstance->c2_covrtInstance, 4U, 0, 153, c2_d_b))
        || covrtEmlCondEval(chartInstance->c2_covrtInstance, 4U, 0, 154,
                            covrtRelationalopUpdateFcn
                            (chartInstance->c2_covrtInstance, 4U, 0U, 126U,
          c2_key, 0.0, -1, 0U, c2_key == 0.0))) {
      c2_guard1 = true;
    } else {
      c2_d_x = c2_r;
      c2_e_x = c2_d_x;
      c2_e_b = muDoubleScalarIsInf(c2_e_x);
      c2_b2 = !c2_e_b;
      c2_f_x = c2_d_x;
      c2_f_b = muDoubleScalarIsNaN(c2_f_x);
      c2_b3 = !c2_f_b;
      c2_g_b = (c2_b2 && c2_b3);
      if (!covrtEmlCondEval(chartInstance->c2_covrtInstance, 4U, 0, 155, c2_g_b))
      {
        c2_guard1 = true;
      } else {
        c2_g_x = c2_a;
        c2_h_x = c2_g_x;
        c2_h_b = muDoubleScalarIsInf(c2_h_x);
        c2_b4 = !c2_h_b;
        c2_i_x = c2_g_x;
        c2_i_b = muDoubleScalarIsNaN(c2_i_x);
        c2_b5 = !c2_i_b;
        c2_j_b = (c2_b4 && c2_b5);
        if ((!covrtEmlCondEval(chartInstance->c2_covrtInstance, 4U, 0, 156,
                               c2_j_b)) || covrtEmlCondEval
            (chartInstance->c2_covrtInstance, 4U, 0, 157,
             covrtRelationalopUpdateFcn(chartInstance->c2_covrtInstance, 4U, 0U,
              127U, c2_r, 0.1, -1, 2U, c2_r < 0.1)) || covrtEmlCondEval
            (chartInstance->c2_covrtInstance, 4U, 0, 158,
             covrtRelationalopUpdateFcn(chartInstance->c2_covrtInstance, 4U, 0U,
              128U, c2_r, c2_limit, -1, 4U, c2_r > c2_limit))) {
          c2_guard1 = true;
        } else {
          covrtEmlMcdcEval(chartInstance->c2_covrtInstance, 4U, 0, 55, false);
          covrtEmlIfEval(chartInstance->c2_covrtInstance, 4U, 0, 83, false);
          c2_ang = c2_psi + c2_sgn * c2_a * 3.1415926535897931 / 180.0;
          c2_j_x = c2_ang;
          c2_k_x = c2_j_x;
          c2_k_x = muDoubleScalarCos(c2_k_x);
          c2_l_x = c2_r * c2_k_x;
          c2_m_x = c2_psi;
          c2_n_x = c2_m_x;
          c2_n_x = muDoubleScalarSin(c2_n_x);
          c2_o_x = c2_ang;
          c2_p_x = c2_o_x;
          c2_p_x = muDoubleScalarSin(c2_p_x);
          c2_z = (c2_y + 3.51 * c2_n_x) + c2_r * c2_p_x;
          if (c2_b_i != (real_T)(int32_T)muDoubleScalarFloor(c2_b_i)) {
            emlrtIntegerCheckR2012b(c2_b_i, &c2_lb_emlrtDCI, (void *)c2_sp);
          }

          c2_i3 = (int32_T)c2_b_i;
          if ((c2_i3 < 1) || (c2_i3 > 32)) {
            emlrtDynamicBoundsCheckR2012b(c2_i3, 1, 32, &c2_lb_emlrtBCI, (void *)
              c2_sp);
          }

          c2_q_x = c2_D[c2_i3 - 1];
          c2_r_x = c2_q_x;
          c2_s_x = c2_r_x;
          c2_dr = muDoubleScalarAbs(c2_s_x);
          c2_t_x = c2_dr;
          c2_u_x = c2_t_x;
          c2_k_b = muDoubleScalarIsInf(c2_u_x);
          c2_b6 = !c2_k_b;
          c2_v_x = c2_t_x;
          c2_l_b = muDoubleScalarIsNaN(c2_v_x);
          c2_b7 = !c2_l_b;
          c2_m_b = (c2_b6 && c2_b7);
          if (covrtEmlIfEval(chartInstance->c2_covrtInstance, 4U, 0, 84,
                             covrtEmlMcdcEval(chartInstance->c2_covrtInstance,
                4U, 0, 56, !covrtEmlCondEval(chartInstance->c2_covrtInstance, 4U,
                 0, 159, c2_m_b)))) {
            c2_dr = 0.0;
          }

          c2_varargin_1 = c2_b_v;
          c2_varargin_2 = c2_dr;
          c2_w_x = c2_varargin_1;
          c2_b_y = c2_varargin_2;
          c2_x_x = c2_w_x;
          c2_c_y = c2_b_y;
          c2_y_x = c2_x_x;
          c2_d_y = c2_c_y;
          c2_b_a = c2_y_x;
          c2_n_b = c2_d_y;
          c2_ab_x = c2_b_a;
          c2_e_y = c2_n_b;
          c2_bb_x = c2_ab_x;
          c2_f_y = c2_e_y;
          c2_maxval = muDoubleScalarMax(c2_bb_x, c2_f_y);
          c2_b_varargin_2 = 8.0 + c2_maxval * 5.5;
          c2_g_y = c2_b_varargin_2;
          c2_h_y = c2_g_y;
          c2_i_y = c2_h_y;
          c2_o_b = c2_i_y;
          c2_j_y = c2_o_b;
          c2_k_y = c2_j_y;
          c2_budget = muDoubleScalarMax(65.0, c2_k_y);
          if (covrtEmlIfEval(chartInstance->c2_covrtInstance, 4U, 0, 85,
                             covrtRelationalopUpdateFcn
                             (chartInstance->c2_covrtInstance, 4U, 0U, 129U,
                              c2_l_x, -20.0, -1, 4U, c2_l_x > -20.0))) {
            if (covrtEmlCondEval(chartInstance->c2_covrtInstance, 4U, 0, 160,
                                 covrtRelationalopUpdateFcn
                                 (chartInstance->c2_covrtInstance, 4U, 0U, 130U,
                                  c2_z, 1.45, -1, 4U, c2_z > 1.45)) &&
                covrtEmlCondEval(chartInstance->c2_covrtInstance, 4U, 0, 161,
                                 covrtRelationalopUpdateFcn
                                 (chartInstance->c2_covrtInstance, 4U, 0U, 131U,
                                  c2_z, 6.3, -1, 2U, c2_z < 6.3))) {
              covrtEmlMcdcEval(chartInstance->c2_covrtInstance, 4U, 0, 57, true);
              covrtEmlIfEval(chartInstance->c2_covrtInstance, 4U, 0, 86, true);
              c2_b_varargin_1 = *c2_left;
              c2_c_varargin_2 = c2_l_x - c2_budget;
              c2_fb_x = c2_b_varargin_1;
              c2_m_y = c2_c_varargin_2;
              c2_hb_x = c2_fb_x;
              c2_n_y = c2_m_y;
              c2_lb_x = c2_hb_x;
              c2_q_y = c2_n_y;
              c2_c_a = c2_lb_x;
              c2_p_b = c2_q_y;
              c2_rb_x = c2_c_a;
              c2_u_y = c2_p_b;
              c2_wb_x = c2_rb_x;
              c2_v_y = c2_u_y;
              *c2_left = muDoubleScalarMin(c2_wb_x, c2_v_y);
            } else {
              covrtEmlMcdcEval(chartInstance->c2_covrtInstance, 4U, 0, 57, false);
              covrtEmlIfEval(chartInstance->c2_covrtInstance, 4U, 0, 86, false);
            }

            if (covrtEmlCondEval(chartInstance->c2_covrtInstance, 4U, 0, 162,
                                 covrtRelationalopUpdateFcn
                                 (chartInstance->c2_covrtInstance, 4U, 0U, 132U,
                                  c2_z, -1.45, -1, 2U, c2_z < -1.45)) &&
                covrtEmlCondEval(chartInstance->c2_covrtInstance, 4U, 0, 163,
                                 covrtRelationalopUpdateFcn
                                 (chartInstance->c2_covrtInstance, 4U, 0U, 133U,
                                  c2_z, -6.3, -1, 4U, c2_z > -6.3))) {
              covrtEmlMcdcEval(chartInstance->c2_covrtInstance, 4U, 0, 58, true);
              covrtEmlIfEval(chartInstance->c2_covrtInstance, 4U, 0, 87, true);
              c2_c_varargin_1 = *c2_right;
              c2_d_varargin_2 = c2_l_x - c2_budget;
              c2_kb_x = c2_c_varargin_1;
              c2_p_y = c2_d_varargin_2;
              c2_ob_x = c2_kb_x;
              c2_r_y = c2_p_y;
              c2_qb_x = c2_ob_x;
              c2_t_y = c2_r_y;
              c2_d_a = c2_qb_x;
              c2_q_b = c2_t_y;
              c2_ac_x = c2_d_a;
              c2_y_y = c2_q_b;
              c2_dc_x = c2_ac_x;
              c2_ab_y = c2_y_y;
              *c2_right = muDoubleScalarMin(c2_dc_x, c2_ab_y);
            } else {
              covrtEmlMcdcEval(chartInstance->c2_covrtInstance, 4U, 0, 58, false);
              covrtEmlIfEval(chartInstance->c2_covrtInstance, 4U, 0, 87, false);
            }
          }

          c2_guard2 = false;
          if (covrtEmlCondEval(chartInstance->c2_covrtInstance, 4U, 0, 164,
                               covrtRelationalopUpdateFcn
                               (chartInstance->c2_covrtInstance, 4U, 0U, 134U,
                                c2_l_x, 0.0, -1, 4U, c2_l_x > 0.0))) {
            c2_cb_x = c2_z;
            c2_db_x = c2_cb_x;
            c2_eb_x = c2_db_x;
            c2_l_y = muDoubleScalarAbs(c2_eb_x);
            c2_gb_x = c2_z;
            c2_ib_x = c2_gb_x;
            c2_jb_x = c2_ib_x;
            c2_o_y = muDoubleScalarAbs(c2_jb_x);
            if (covrtEmlCondEval(chartInstance->c2_covrtInstance, 4U, 0, 165,
                                 covrtRelationalopUpdateFcn
                                 (chartInstance->c2_covrtInstance, 4U, 0U, 135U,
                                  c2_l_y, 2.15, -1, 2U, c2_o_y < 2.15))) {
              covrtEmlMcdcEval(chartInstance->c2_covrtInstance, 4U, 0, 59, true);
              covrtEmlIfEval(chartInstance->c2_covrtInstance, 4U, 0, 88, true);
              if (covrtEmlIfEval(chartInstance->c2_covrtInstance, 4U, 0, 89,
                                 covrtRelationalopUpdateFcn
                                 (chartInstance->c2_covrtInstance, 4U, 0U, 136U,
                                  c2_l_x, *c2_orig, -1, 2U, c2_l_x < *c2_orig)))
              {
                *c2_orig = c2_l_x;
                *c2_oid = c2_key;
                *c2_oy = c2_z;
              }
            } else {
              c2_guard2 = true;
            }
          } else {
            c2_guard2 = true;
          }

          if (c2_guard2) {
            covrtEmlMcdcEval(chartInstance->c2_covrtInstance, 4U, 0, 59, false);
            covrtEmlIfEval(chartInstance->c2_covrtInstance, 4U, 0, 88, false);
          }

          if (!covrtEmlIfEval(chartInstance->c2_covrtInstance, 4U, 0, 90,
                              covrtRelationalopUpdateFcn
                              (chartInstance->c2_covrtInstance, 4U, 0U, 137U,
                               c2_l_x, 0.0, -1, 3U, c2_l_x <= 0.0))) {
            c2_guard2 = false;
            if (covrtEmlCondEval(chartInstance->c2_covrtInstance, 4U, 0, 166,
                                 c2_active)) {
              c2_mb_x = c2_z - c2_dest;
              c2_nb_x = c2_mb_x;
              c2_pb_x = c2_nb_x;
              c2_s_y = muDoubleScalarAbs(c2_pb_x);
              c2_tb_x = c2_z - c2_dest;
              c2_vb_x = c2_tb_x;
              c2_yb_x = c2_vb_x;
              c2_x_y = muDoubleScalarAbs(c2_yb_x);
              if (covrtEmlCondEval(chartInstance->c2_covrtInstance, 4U, 0, 167,
                                   covrtRelationalopUpdateFcn
                                   (chartInstance->c2_covrtInstance, 4U, 0U,
                                    138U, c2_s_y, 2.15, -1, 2U, c2_x_y < 2.15)))
              {
                covrtEmlMcdcEval(chartInstance->c2_covrtInstance, 4U, 0, 60,
                                 true);
                covrtEmlIfEval(chartInstance->c2_covrtInstance, 4U, 0, 91, true);
                c2_d_varargin_1 = c2_b_v;
                c2_gc_x = c2_d_varargin_1;
                c2_ic_x = c2_gc_x;
                c2_jc_x = c2_ic_x;
                c2_e_a = c2_jc_x;
                c2_kc_x = c2_e_a;
                c2_lc_x = c2_kc_x;
                c2_b_maxval = muDoubleScalarMax(c2_lc_x, 1.0);
                c2_e_varargin_1 = c2_b_v;
                c2_mc_x = c2_e_varargin_1;
                c2_nc_x = c2_mc_x;
                c2_oc_x = c2_nc_x;
                c2_f_a = c2_oc_x;
                c2_pc_x = c2_f_a;
                c2_qc_x = c2_pc_x;
                c2_c_maxval = muDoubleScalarMax(c2_qc_x, 1.0);
                c2_f_varargin_1 = c2_c_maxval;
                c2_e_varargin_2 = c2_dr;
                c2_uc_x = c2_f_varargin_1;
                c2_cb_y = c2_e_varargin_2;
                c2_xc_x = c2_uc_x;
                c2_db_y = c2_cb_y;
                c2_yc_x = c2_xc_x;
                c2_eb_y = c2_db_y;
                c2_g_a = c2_yc_x;
                c2_t_b = c2_eb_y;
                c2_bd_x = c2_g_a;
                c2_fb_y = c2_t_b;
                c2_cd_x = c2_bd_x;
                c2_gb_y = c2_fb_y;
                c2_d_maxval = muDoubleScalarMax(c2_cd_x, c2_gb_y);
                c2_g_varargin_1 = *c2_tg;
                c2_f_varargin_2 = c2_l_x * c2_b_maxval / c2_d_maxval;
                c2_dd_x = c2_g_varargin_1;
                c2_hb_y = c2_f_varargin_2;
                c2_ed_x = c2_dd_x;
                c2_ib_y = c2_hb_y;
                c2_fd_x = c2_ed_x;
                c2_jb_y = c2_ib_y;
                c2_h_a = c2_fd_x;
                c2_v_b = c2_jb_y;
                c2_gd_x = c2_h_a;
                c2_kb_y = c2_v_b;
                c2_hd_x = c2_gd_x;
                c2_lb_y = c2_kb_y;
                *c2_tg = muDoubleScalarMin(c2_hd_x, c2_lb_y);
              } else {
                c2_guard2 = true;
              }
            } else {
              c2_guard2 = true;
            }

            if (c2_guard2) {
              covrtEmlMcdcEval(chartInstance->c2_covrtInstance, 4U, 0, 60, false);
              covrtEmlIfEval(chartInstance->c2_covrtInstance, 4U, 0, 91, false);
            }

            c2_sb_x = c2_z - c2_y;
            c2_ub_x = c2_sb_x;
            c2_xb_x = c2_ub_x;
            c2_w_y = muDoubleScalarAbs(c2_xb_x);
            c2_bc_x = c2_psi;
            c2_cc_x = c2_bc_x;
            c2_cc_x = muDoubleScalarSin(c2_cc_x);
            c2_ec_x = c2_cc_x;
            c2_fc_x = c2_ec_x;
            c2_hc_x = c2_fc_x;
            c2_bb_y = muDoubleScalarAbs(c2_hc_x);
            c2_inPath = (c2_w_y < 2.1 + c2_bb_y);
            if (covrtEmlCondEval(chartInstance->c2_covrtInstance, 4U, 0, 168,
                                 c2_inPath) && covrtEmlCondEval
                (chartInstance->c2_covrtInstance, 4U, 0, 169,
                 covrtRelationalopUpdateFcn(chartInstance->c2_covrtInstance, 4U,
                  0U, 139U, c2_l_x, *c2_d, -1, 2U, c2_l_x < *c2_d))) {
              covrtEmlMcdcEval(chartInstance->c2_covrtInstance, 4U, 0, 61, true);
              covrtEmlIfEval(chartInstance->c2_covrtInstance, 4U, 0, 92, true);
              *c2_d = c2_l_x;
              *c2_id = c2_key;
              if (c2_b_i != (real_T)(int32_T)muDoubleScalarFloor(c2_b_i)) {
                emlrtIntegerCheckR2012b(c2_b_i, &c2_mb_emlrtDCI, (void *)c2_sp);
              }

              c2_i4 = (int32_T)c2_b_i;
              if ((c2_i4 < 1) || (c2_i4 > 32)) {
                emlrtDynamicBoundsCheckR2012b(c2_i4, 1, 32, &c2_mb_emlrtBCI,
                  (void *)c2_sp);
              }

              c2_rc_x = c2_D[c2_i4 - 1];
              c2_sc_x = c2_rc_x;
              c2_tc_x = c2_sc_x;
              *c2_rv = muDoubleScalarAbs(c2_tc_x);
              c2_vc_x = *c2_rv;
              c2_wc_x = c2_vc_x;
              c2_r_b = muDoubleScalarIsInf(c2_wc_x);
              c2_b8 = !c2_r_b;
              c2_ad_x = c2_vc_x;
              c2_s_b = muDoubleScalarIsNaN(c2_ad_x);
              c2_b9 = !c2_s_b;
              c2_u_b = (c2_b8 && c2_b9);
              if (covrtEmlIfEval(chartInstance->c2_covrtInstance, 4U, 0, 93,
                                 covrtEmlMcdcEval
                                 (chartInstance->c2_covrtInstance, 4U, 0, 62,
                                  !covrtEmlCondEval
                                  (chartInstance->c2_covrtInstance, 4U, 0, 170,
                                   c2_u_b)))) {
                *c2_rv = 0.0;
              }
            } else {
              covrtEmlMcdcEval(chartInstance->c2_covrtInstance, 4U, 0, 61, false);
              covrtEmlIfEval(chartInstance->c2_covrtInstance, 4U, 0, 92, false);
            }
          }
        }
      }
    }

    if (c2_guard1) {
      covrtEmlMcdcEval(chartInstance->c2_covrtInstance, 4U, 0, 55, true);
      covrtEmlIfEval(chartInstance->c2_covrtInstance, 4U, 0, 83, true);
    }

    _SF_MEX_LISTEN_FOR_CTRL_C(chartInstance->S);
  }

  covrtEmlForEval(chartInstance->c2_covrtInstance, 4U, 0, 6, 0);
}

static boolean_T c2_fltpower_domain_error(SFc2_Experiment_1_csInstanceStruct
  *chartInstance)
{
  (void)chartInstance;
  return false;
}

static boolean_T c2_b_fltpower_domain_error(SFc2_Experiment_1_csInstanceStruct
  *chartInstance)
{
  (void)chartInstance;
  return false;
}

static boolean_T c2_c_fltpower_domain_error(SFc2_Experiment_1_csInstanceStruct
  *chartInstance, real_T c2_a)
{
  real_T c2_b_a;
  real_T c2_c_a;
  boolean_T c2_b_p;
  boolean_T c2_c_p;
  (void)chartInstance;
  c2_b_a = c2_a;
  c2_c_a = c2_b_a;
  c2_b_p = (c2_c_a < 0.0);
  if (c2_b_p) {
    c2_c_p = true;
  } else {
    c2_c_p = false;
  }

  return c2_c_p;
}

static const mxArray *c2_emlrt_marshallOut(SFc2_Experiment_1_csInstanceStruct
  *chartInstance, const char_T c2_u[31])
{
  const mxArray *c2_y = NULL;
  (void)chartInstance;
  c2_y = NULL;
  sf_mex_assign(&c2_y, sf_mex_create("y", c2_u, 10, 0U, 1U, 0U, 2, 1, 31), false);
  return c2_y;
}

static int32_T c2_emlrt_marshallIn(SFc2_Experiment_1_csInstanceStruct
  *chartInstance, const mxArray *c2_b_Auto_GearShift, const char_T
  *c2_identifier)
{
  emlrtMsgIdentifier c2_thisId;
  int32_T c2_y;
  c2_thisId.fIdentifier = (const char_T *)c2_identifier;
  c2_thisId.fParent = NULL;
  c2_thisId.bParentIsCell = false;
  c2_y = c2_b_emlrt_marshallIn(chartInstance, sf_mex_dup(c2_b_Auto_GearShift),
    &c2_thisId);
  sf_mex_destroy(&c2_b_Auto_GearShift);
  return c2_y;
}

static int32_T c2_b_emlrt_marshallIn(SFc2_Experiment_1_csInstanceStruct
  *chartInstance, const mxArray *c2_u, const emlrtMsgIdentifier *c2_parentId)
{
  int32_T c2_i;
  int32_T c2_y;
  (void)chartInstance;
  sf_mex_import(c2_parentId, sf_mex_dup(c2_u), &c2_i, 1, 6, 0U, 0, 0U, 0);
  c2_y = c2_i;
  sf_mex_destroy(&c2_u);
  return c2_y;
}

static real_T c2_c_emlrt_marshallIn(SFc2_Experiment_1_csInstanceStruct
  *chartInstance, const mxArray *c2_b_Brake_pressure, const char_T
  *c2_identifier)
{
  emlrtMsgIdentifier c2_thisId;
  real_T c2_y;
  c2_thisId.fIdentifier = (const char_T *)c2_identifier;
  c2_thisId.fParent = NULL;
  c2_thisId.bParentIsCell = false;
  c2_y = c2_d_emlrt_marshallIn(chartInstance, sf_mex_dup(c2_b_Brake_pressure),
    &c2_thisId);
  sf_mex_destroy(&c2_b_Brake_pressure);
  return c2_y;
}

static real_T c2_d_emlrt_marshallIn(SFc2_Experiment_1_csInstanceStruct
  *chartInstance, const mxArray *c2_u, const emlrtMsgIdentifier *c2_parentId)
{
  real_T c2_d;
  real_T c2_y;
  (void)chartInstance;
  sf_mex_import(c2_parentId, sf_mex_dup(c2_u), &c2_d, 1, 0, 0U, 0, 0U, 0);
  c2_y = c2_d;
  sf_mex_destroy(&c2_u);
  return c2_y;
}

static boolean_T c2_e_emlrt_marshallIn(SFc2_Experiment_1_csInstanceStruct
  *chartInstance, const mxArray *c2_b_emergency_flag, const char_T
  *c2_identifier)
{
  emlrtMsgIdentifier c2_thisId;
  boolean_T c2_y;
  c2_thisId.fIdentifier = (const char_T *)c2_identifier;
  c2_thisId.fParent = NULL;
  c2_thisId.bParentIsCell = false;
  c2_y = c2_f_emlrt_marshallIn(chartInstance, sf_mex_dup(c2_b_emergency_flag),
    &c2_thisId);
  sf_mex_destroy(&c2_b_emergency_flag);
  return c2_y;
}

static boolean_T c2_f_emlrt_marshallIn(SFc2_Experiment_1_csInstanceStruct
  *chartInstance, const mxArray *c2_u, const emlrtMsgIdentifier *c2_parentId)
{
  boolean_T c2_b;
  boolean_T c2_y;
  (void)chartInstance;
  sf_mex_import(c2_parentId, sf_mex_dup(c2_u), &c2_b, 1, 11, 0U, 0, 0U, 0);
  c2_y = c2_b;
  sf_mex_destroy(&c2_u);
  return c2_y;
}

static real_T c2_g_emlrt_marshallIn(SFc2_Experiment_1_csInstanceStruct
  *chartInstance, const mxArray *c2_b_age, const char_T *c2_identifier,
  boolean_T *c2_svPtr)
{
  emlrtMsgIdentifier c2_thisId;
  real_T c2_y;
  c2_thisId.fIdentifier = (const char_T *)c2_identifier;
  c2_thisId.fParent = NULL;
  c2_thisId.bParentIsCell = false;
  c2_y = c2_h_emlrt_marshallIn(chartInstance, sf_mex_dup(c2_b_age), &c2_thisId,
    c2_svPtr);
  sf_mex_destroy(&c2_b_age);
  return c2_y;
}

static real_T c2_h_emlrt_marshallIn(SFc2_Experiment_1_csInstanceStruct
  *chartInstance, const mxArray *c2_u, const emlrtMsgIdentifier *c2_parentId,
  boolean_T *c2_svPtr)
{
  real_T c2_d;
  real_T c2_y;
  (void)chartInstance;
  if (mxIsEmpty(c2_u)) {
    *c2_svPtr = false;
  } else {
    *c2_svPtr = true;
    sf_mex_import(c2_parentId, sf_mex_dup(c2_u), &c2_d, 1, 0, 0U, 0, 0U, 0);
    c2_y = c2_d;
  }

  sf_mex_destroy(&c2_u);
  return c2_y;
}

static boolean_T c2_i_emlrt_marshallIn(SFc2_Experiment_1_csInstanceStruct
  *chartInstance, const mxArray *c2_b_mapStart, const char_T *c2_identifier,
  boolean_T *c2_svPtr)
{
  emlrtMsgIdentifier c2_thisId;
  boolean_T c2_y;
  c2_thisId.fIdentifier = (const char_T *)c2_identifier;
  c2_thisId.fParent = NULL;
  c2_thisId.bParentIsCell = false;
  c2_y = c2_j_emlrt_marshallIn(chartInstance, sf_mex_dup(c2_b_mapStart),
    &c2_thisId, c2_svPtr);
  sf_mex_destroy(&c2_b_mapStart);
  return c2_y;
}

static boolean_T c2_j_emlrt_marshallIn(SFc2_Experiment_1_csInstanceStruct
  *chartInstance, const mxArray *c2_u, const emlrtMsgIdentifier *c2_parentId,
  boolean_T *c2_svPtr)
{
  boolean_T c2_b;
  boolean_T c2_y;
  (void)chartInstance;
  if (mxIsEmpty(c2_u)) {
    *c2_svPtr = false;
  } else {
    *c2_svPtr = true;
    sf_mex_import(c2_parentId, sf_mex_dup(c2_u), &c2_b, 1, 11, 0U, 0, 0U, 0);
    c2_y = c2_b;
  }

  sf_mex_destroy(&c2_u);
  return c2_y;
}

static int32_T c2_k_emlrt_marshallIn(SFc2_Experiment_1_csInstanceStruct
  *chartInstance, const mxArray *c2_b_mode, const char_T *c2_identifier,
  boolean_T *c2_svPtr)
{
  emlrtMsgIdentifier c2_thisId;
  int32_T c2_y;
  c2_thisId.fIdentifier = (const char_T *)c2_identifier;
  c2_thisId.fParent = NULL;
  c2_thisId.bParentIsCell = false;
  c2_y = c2_l_emlrt_marshallIn(chartInstance, sf_mex_dup(c2_b_mode), &c2_thisId,
    c2_svPtr);
  sf_mex_destroy(&c2_b_mode);
  return c2_y;
}

static int32_T c2_l_emlrt_marshallIn(SFc2_Experiment_1_csInstanceStruct
  *chartInstance, const mxArray *c2_u, const emlrtMsgIdentifier *c2_parentId,
  boolean_T *c2_svPtr)
{
  int32_T c2_i;
  int32_T c2_y;
  (void)chartInstance;
  if (mxIsEmpty(c2_u)) {
    *c2_svPtr = false;
  } else {
    *c2_svPtr = true;
    sf_mex_import(c2_parentId, sf_mex_dup(c2_u), &c2_i, 1, 6, 0U, 0, 0U, 0);
    c2_y = c2_i;
  }

  sf_mex_destroy(&c2_u);
  return c2_y;
}

static uint8_T c2_m_emlrt_marshallIn(SFc2_Experiment_1_csInstanceStruct
  *chartInstance, const mxArray *c2_b_is_active_c2_Experiment_1_cs, const char_T
  *c2_identifier)
{
  emlrtMsgIdentifier c2_thisId;
  uint8_T c2_y;
  c2_thisId.fIdentifier = (const char_T *)c2_identifier;
  c2_thisId.fParent = NULL;
  c2_thisId.bParentIsCell = false;
  c2_y = c2_n_emlrt_marshallIn(chartInstance, sf_mex_dup
    (c2_b_is_active_c2_Experiment_1_cs), &c2_thisId);
  sf_mex_destroy(&c2_b_is_active_c2_Experiment_1_cs);
  return c2_y;
}

static uint8_T c2_n_emlrt_marshallIn(SFc2_Experiment_1_csInstanceStruct
  *chartInstance, const mxArray *c2_u, const emlrtMsgIdentifier *c2_parentId)
{
  uint8_T c2_b_u;
  uint8_T c2_y;
  (void)chartInstance;
  sf_mex_import(c2_parentId, sf_mex_dup(c2_u), &c2_b_u, 1, 3, 0U, 0, 0U, 0);
  c2_y = c2_b_u;
  sf_mex_destroy(&c2_u);
  return c2_y;
}

static void c2_slStringInitializeDynamicBuffers
  (SFc2_Experiment_1_csInstanceStruct *chartInstance)
{
  (void)chartInstance;
}

static void c2_chart_data_browse_helper(SFc2_Experiment_1_csInstanceStruct
  *chartInstance, int32_T c2_ssIdNumber, const mxArray **c2_mxData, uint8_T
  *c2_isValueTooBig)
{
  PRESCAN_LMS_MESSAGE c2_rv[1600];
  PRESCAN_LMS_MESSAGE c2_rv1[1600];
  PRESCAN_LMS_MESSAGE *c2_r;
  const mxArray *c2_m = NULL;
  const mxArray *c2_m1 = NULL;
  const mxArray *c2_m2 = NULL;
  real_T c2_d;
  real_T c2_d1;
  real_T c2_d10;
  real_T c2_d11;
  real_T c2_d12;
  real_T c2_d13;
  real_T c2_d14;
  real_T c2_d15;
  real_T c2_d2;
  real_T c2_d3;
  real_T c2_d4;
  real_T c2_d5;
  real_T c2_d6;
  real_T c2_d7;
  real_T c2_d8;
  real_T c2_d9;
  int32_T c2_i;
  int32_T c2_i1;
  int32_T c2_i2;
  int32_T c2_i3;
  int32_T c2_i4;
  int32_T c2_i5;
  int32_T c2_i6;
  boolean_T c2_b;
  *c2_mxData = NULL;
  *c2_mxData = NULL;
  *c2_isValueTooBig = 0U;
  switch (c2_ssIdNumber) {
   case 4U:
    c2_d = *chartInstance->c2_v;
    sf_mex_assign(c2_mxData, sf_mex_create("mxData", &c2_d, 0, 0U, 0U, 0U, 0),
                  false);
    break;

   case 5U:
    c2_d1 = *chartInstance->c2_delta_steer;
    sf_mex_assign(c2_mxData, sf_mex_create("mxData", &c2_d1, 0, 0U, 0U, 0U, 0),
                  false);
    break;

   case 6U:
    c2_d2 = *chartInstance->c2_x_veh;
    sf_mex_assign(c2_mxData, sf_mex_create("mxData", &c2_d2, 0, 0U, 0U, 0U, 0),
                  false);
    break;

   case 7U:
    c2_d3 = *chartInstance->c2_y_veh;
    sf_mex_assign(c2_mxData, sf_mex_create("mxData", &c2_d3, 0, 0U, 0U, 0U, 0),
                  false);
    break;

   case 8U:
    c2_d4 = *chartInstance->c2_heading;
    sf_mex_assign(c2_mxData, sf_mex_create("mxData", &c2_d4, 0, 0U, 0U, 0U, 0),
                  false);
    break;

   case 9U:
    c2_d5 = *chartInstance->c2_yaw_rate;
    sf_mex_assign(c2_mxData, sf_mex_create("mxData", &c2_d5, 0, 0U, 0U, 0U, 0),
                  false);
    break;

   case 10U:
    c2_i = 0;
    for (c2_i3 = 0; c2_i3 < 200; c2_i3++) {
      for (c2_i5 = 0; c2_i5 < 8; c2_i5++) {
        c2_rv1[c2_i5 + c2_i].HEADER.valid = *(boolean_T *)&((char_T *)
          (PRESCAN_HEADER *)&((char_T *)(PRESCAN_LMS_MESSAGE *)&((char_T *)
          chartInstance->c2_LMS_Data)[48 * (int32_T)(c2_i5 + c2_i)])[0])[0];
        c2_rv1[c2_i5 + c2_i].HEADER.timestamp = *(real_T *)&((char_T *)
          (PRESCAN_HEADER *)&((char_T *)(PRESCAN_LMS_MESSAGE *)&((char_T *)
          chartInstance->c2_LMS_Data)[48 * (int32_T)(c2_i5 + c2_i)])[0])[8];
        c2_rv1[c2_i5 + c2_i].DATA.X = *(real_T *)&((char_T *)(PRESCAN_LMS_DATA *)
          &((char_T *)(PRESCAN_LMS_MESSAGE *)&((char_T *)
          chartInstance->c2_LMS_Data)[48 * (int32_T)(c2_i5 + c2_i)])[16])[0];
        c2_rv1[c2_i5 + c2_i].DATA.Y = *(real_T *)&((char_T *)(PRESCAN_LMS_DATA *)
          &((char_T *)(PRESCAN_LMS_MESSAGE *)&((char_T *)
          chartInstance->c2_LMS_Data)[48 * (int32_T)(c2_i5 + c2_i)])[16])[8];
        c2_rv1[c2_i5 + c2_i].DATA.Z = *(real_T *)&((char_T *)(PRESCAN_LMS_DATA *)
          &((char_T *)(PRESCAN_LMS_MESSAGE *)&((char_T *)
          chartInstance->c2_LMS_Data)[48 * (int32_T)(c2_i5 + c2_i)])[16])[16];
        c2_rv1[c2_i5 + c2_i].DATA.Curvature = *(real_T *)&((char_T *)
          (PRESCAN_LMS_DATA *)&((char_T *)(PRESCAN_LMS_MESSAGE *)&((char_T *)
          chartInstance->c2_LMS_Data)[48 * (int32_T)(c2_i5 + c2_i)])[16])[24];
      }

      c2_i += 8;
    }

    for (c2_i4 = 0; c2_i4 < 1600; c2_i4++) {
      c2_rv[c2_i4] = c2_rv1[c2_i4];
    }

    c2_m2 = NULL;
    sf_mex_assign(&c2_m2, sf_mex_createstruct("mxData", 0, NULL, 2, 8, 200),
                  false);
    for (c2_i6 = 0; c2_i6 < 1600; c2_i6++) {
      c2_r = &c2_rv[c2_i6];
      c2_m = NULL;
      sf_mex_assign(&c2_m, sf_mex_createstruct("mxData", 0, NULL, 0), false);
      sf_mex_addfield(c2_m, sf_mex_create("mxData", &c2_r->HEADER.valid, 11, 0U,
        0U, 0U, 0), "valid", "mxData", 0);
      sf_mex_addfield(c2_m, sf_mex_create("mxData", &c2_r->HEADER.timestamp, 0,
        0U, 0U, 0U, 0), "timestamp", "mxData", 0);
      sf_mex_addfield(c2_m2, sf_mex_dup(c2_m), "HEADER", "mxData", c2_i6);
      sf_mex_destroy(&c2_m);
      c2_m1 = NULL;
      sf_mex_assign(&c2_m1, sf_mex_createstruct("mxData", 0, NULL, 0), false);
      sf_mex_addfield(c2_m1, sf_mex_create("mxData", &c2_r->DATA.X, 0, 0U, 0U,
        0U, 0), "X", "mxData", 0);
      sf_mex_addfield(c2_m1, sf_mex_create("mxData", &c2_r->DATA.Y, 0, 0U, 0U,
        0U, 0), "Y", "mxData", 0);
      sf_mex_addfield(c2_m1, sf_mex_create("mxData", &c2_r->DATA.Z, 0, 0U, 0U,
        0U, 0), "Z", "mxData", 0);
      sf_mex_addfield(c2_m1, sf_mex_create("mxData", &c2_r->DATA.Curvature, 0,
        0U, 0U, 0U, 0), "Curvature", "mxData", 0);
      sf_mex_addfield(c2_m2, sf_mex_dup(c2_m1), "DATA", "mxData", c2_i6);
      sf_mex_destroy(&c2_m1);
    }

    sf_mex_assign(c2_mxData, c2_m2, false);
    break;

   case 22U:
    sf_mex_assign(c2_mxData, sf_mex_create("mxData",
      *chartInstance->c2_TIS1_Range, 0, 0U, 1U, 0U, 1, 32), false);
    break;

   case 23U:
    sf_mex_assign(c2_mxData, sf_mex_create("mxData",
      *chartInstance->c2_TIS1_Theta, 0, 0U, 1U, 0U, 1, 32), false);
    break;

   case 24U:
    sf_mex_assign(c2_mxData, sf_mex_create("mxData",
      *chartInstance->c2_TIS1_DopplerVelocity, 0, 0U, 1U, 0U, 1, 32), false);
    break;

   case 25U:
    sf_mex_assign(c2_mxData, sf_mex_create("mxData",
      *chartInstance->c2_TIS1_TargetID, 0, 0U, 1U, 0U, 1, 32), false);
    break;

   case 26U:
    sf_mex_assign(c2_mxData, sf_mex_create("mxData",
      *chartInstance->c2_TIS2_Range, 0, 0U, 1U, 0U, 1, 32), false);
    break;

   case 27U:
    sf_mex_assign(c2_mxData, sf_mex_create("mxData",
      *chartInstance->c2_TIS2_Theta, 0, 0U, 1U, 0U, 1, 32), false);
    break;

   case 28U:
    sf_mex_assign(c2_mxData, sf_mex_create("mxData",
      *chartInstance->c2_TIS2_DopplerVelocity, 0, 0U, 1U, 0U, 1, 32), false);
    break;

   case 29U:
    sf_mex_assign(c2_mxData, sf_mex_create("mxData",
      *chartInstance->c2_TIS2_TargetID, 0, 0U, 1U, 0U, 1, 32), false);
    break;

   case 30U:
    c2_d6 = *chartInstance->c2_pf_steer;
    sf_mex_assign(c2_mxData, sf_mex_create("mxData", &c2_d6, 0, 0U, 0U, 0U, 0),
                  false);
    break;

   case 31U:
    c2_d7 = *chartInstance->c2_pf_throttle;
    sf_mex_assign(c2_mxData, sf_mex_create("mxData", &c2_d7, 0, 0U, 0U, 0U, 0),
                  false);
    break;

   case 32U:
    c2_d8 = *chartInstance->c2_pf_brake;
    sf_mex_assign(c2_mxData, sf_mex_create("mxData", &c2_d8, 0, 0U, 0U, 0U, 0),
                  false);
    break;

   case 33U:
    c2_d9 = *chartInstance->c2_Throttle;
    sf_mex_assign(c2_mxData, sf_mex_create("mxData", &c2_d9, 0, 0U, 0U, 0U, 0),
                  false);
    break;

   case 34U:
    c2_d10 = *chartInstance->c2_Brake_pressure;
    sf_mex_assign(c2_mxData, sf_mex_create("mxData", &c2_d10, 0, 0U, 0U, 0U, 0),
                  false);
    break;

   case 35U:
    c2_i1 = *chartInstance->c2_Auto_GearShift;
    sf_mex_assign(c2_mxData, sf_mex_create("mxData", &c2_i1, 6, 0U, 0U, 0U, 0),
                  false);
    break;

   case 36U:
    c2_i2 = *chartInstance->c2_lane_change_flag;
    sf_mex_assign(c2_mxData, sf_mex_create("mxData", &c2_i2, 6, 0U, 0U, 0U, 0),
                  false);
    break;

   case 37U:
    c2_b = *chartInstance->c2_emergency_flag;
    sf_mex_assign(c2_mxData, sf_mex_create("mxData", &c2_b, 11, 0U, 0U, 0U, 0),
                  false);
    break;

   case 38U:
    c2_d11 = *chartInstance->c2_debug_obstacle_dist;
    sf_mex_assign(c2_mxData, sf_mex_create("mxData", &c2_d11, 0, 0U, 0U, 0U, 0),
                  false);
    break;

   case 39U:
    c2_d12 = *chartInstance->c2_debug_obstacle_ttc;
    sf_mex_assign(c2_mxData, sf_mex_create("mxData", &c2_d12, 0, 0U, 0U, 0U, 0),
                  false);
    break;

   case 40U:
    c2_d13 = *chartInstance->c2_debug_lane_viable;
    sf_mex_assign(c2_mxData, sf_mex_create("mxData", &c2_d13, 0, 0U, 0U, 0U, 0),
                  false);
    break;

   case 41U:
    c2_d14 = *chartInstance->c2_debug_left_valid;
    sf_mex_assign(c2_mxData, sf_mex_create("mxData", &c2_d14, 0, 0U, 0U, 0U, 0),
                  false);
    break;

   case 42U:
    c2_d15 = *chartInstance->c2_debug_right_valid;
    sf_mex_assign(c2_mxData, sf_mex_create("mxData", &c2_d15, 0, 0U, 0U, 0U, 0),
                  false);
    break;
  }

  sf_mex_destroy(&c2_m);
  sf_mex_destroy(&c2_m1);
}

static void init_dsm_address_info(SFc2_Experiment_1_csInstanceStruct
  *chartInstance)
{
  (void)chartInstance;
}

static void init_simulink_io_address(SFc2_Experiment_1_csInstanceStruct
  *chartInstance)
{
  chartInstance->c2_covrtInstance = (CovrtStateflowInstance *)
    sfrtGetCovrtInstance(chartInstance->S);
  chartInstance->c2_fEmlrtCtx = (void *)sfrtGetEmlrtCtx(chartInstance->S);
  chartInstance->c2_v = (real_T *)ssGetInputPortSignal_wrapper(chartInstance->S,
    0);
  chartInstance->c2_delta_steer = (real_T *)ssGetOutputPortSignal_wrapper
    (chartInstance->S, 1);
  chartInstance->c2_x_veh = (real_T *)ssGetInputPortSignal_wrapper
    (chartInstance->S, 1);
  chartInstance->c2_y_veh = (real_T *)ssGetInputPortSignal_wrapper
    (chartInstance->S, 2);
  chartInstance->c2_heading = (real_T *)ssGetInputPortSignal_wrapper
    (chartInstance->S, 3);
  chartInstance->c2_yaw_rate = (real_T *)ssGetInputPortSignal_wrapper
    (chartInstance->S, 4);
  chartInstance->c2_LMS_Data = (PRESCAN_LMS_MESSAGE (*)[1600])
    ssGetInputPortSignal_wrapper(chartInstance->S, 5);
  chartInstance->c2_TIS1_Range = (real_T (*)[32])ssGetInputPortSignal_wrapper
    (chartInstance->S, 6);
  chartInstance->c2_TIS1_Theta = (real_T (*)[32])ssGetInputPortSignal_wrapper
    (chartInstance->S, 7);
  chartInstance->c2_TIS1_DopplerVelocity = (real_T (*)[32])
    ssGetInputPortSignal_wrapper(chartInstance->S, 8);
  chartInstance->c2_TIS1_TargetID = (real_T (*)[32])ssGetInputPortSignal_wrapper
    (chartInstance->S, 9);
  chartInstance->c2_TIS2_Range = (real_T (*)[32])ssGetInputPortSignal_wrapper
    (chartInstance->S, 10);
  chartInstance->c2_TIS2_Theta = (real_T (*)[32])ssGetInputPortSignal_wrapper
    (chartInstance->S, 11);
  chartInstance->c2_TIS2_DopplerVelocity = (real_T (*)[32])
    ssGetInputPortSignal_wrapper(chartInstance->S, 12);
  chartInstance->c2_TIS2_TargetID = (real_T (*)[32])ssGetInputPortSignal_wrapper
    (chartInstance->S, 13);
  chartInstance->c2_pf_steer = (real_T *)ssGetInputPortSignal_wrapper
    (chartInstance->S, 14);
  chartInstance->c2_pf_throttle = (real_T *)ssGetInputPortSignal_wrapper
    (chartInstance->S, 15);
  chartInstance->c2_pf_brake = (real_T *)ssGetInputPortSignal_wrapper
    (chartInstance->S, 16);
  chartInstance->c2_Throttle = (real_T *)ssGetOutputPortSignal_wrapper
    (chartInstance->S, 2);
  chartInstance->c2_Brake_pressure = (real_T *)ssGetOutputPortSignal_wrapper
    (chartInstance->S, 3);
  chartInstance->c2_Auto_GearShift = (int32_T *)ssGetOutputPortSignal_wrapper
    (chartInstance->S, 4);
  chartInstance->c2_lane_change_flag = (int32_T *)ssGetOutputPortSignal_wrapper
    (chartInstance->S, 5);
  chartInstance->c2_emergency_flag = (boolean_T *)ssGetOutputPortSignal_wrapper
    (chartInstance->S, 6);
  chartInstance->c2_debug_obstacle_dist = (real_T *)
    ssGetOutputPortSignal_wrapper(chartInstance->S, 7);
  chartInstance->c2_debug_obstacle_ttc = (real_T *)ssGetOutputPortSignal_wrapper
    (chartInstance->S, 8);
  chartInstance->c2_debug_lane_viable = (real_T *)ssGetOutputPortSignal_wrapper
    (chartInstance->S, 9);
  chartInstance->c2_debug_left_valid = (real_T *)ssGetOutputPortSignal_wrapper
    (chartInstance->S, 10);
  chartInstance->c2_debug_right_valid = (real_T *)ssGetOutputPortSignal_wrapper
    (chartInstance->S, 11);
}

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

/* SFunction Glue Code */
void sf_c2_Experiment_1_cs_get_check_sum(mxArray *plhs[])
{
  ((real_T *)mxGetPr((plhs[0])))[0] = (real_T)(3322632290U);
  ((real_T *)mxGetPr((plhs[0])))[1] = (real_T)(41222630U);
  ((real_T *)mxGetPr((plhs[0])))[2] = (real_T)(457112342U);
  ((real_T *)mxGetPr((plhs[0])))[3] = (real_T)(250412821U);
}

mxArray *sf_c2_Experiment_1_cs_third_party_uses_info(void)
{
  mxArray * mxcell3p = mxCreateCellMatrix(1,0);
  return(mxcell3p);
}

mxArray *sf_c2_Experiment_1_cs_jit_fallback_info(void)
{
  const char *infoFields[] = { "fallbackType", "fallbackReason",
    "hiddenFallbackType", "hiddenFallbackReason", "incompatibleSymbol" };

  mxArray *mxInfo = mxCreateStructMatrix(1, 1, 5, infoFields);
  mxArray *fallbackType = mxCreateString("early");
  mxArray *fallbackReason = mxCreateString("imported_bus");
  mxArray *hiddenFallbackType = mxCreateString("");
  mxArray *hiddenFallbackReason = mxCreateString("");
  mxArray *incompatibleSymbol = mxCreateString("PRESCAN_LMS_MESSAGE");
  mxSetField(mxInfo, 0, infoFields[0], fallbackType);
  mxSetField(mxInfo, 0, infoFields[1], fallbackReason);
  mxSetField(mxInfo, 0, infoFields[2], hiddenFallbackType);
  mxSetField(mxInfo, 0, infoFields[3], hiddenFallbackReason);
  mxSetField(mxInfo, 0, infoFields[4], incompatibleSymbol);
  return mxInfo;
}

mxArray *sf_c2_Experiment_1_cs_updateBuildInfo_args_info(void)
{
  mxArray *mxBIArgs = mxCreateCellMatrix(1,0);
  return mxBIArgs;
}

static const mxArray *sf_get_sim_state_info_c2_Experiment_1_cs(void)
{
  const char *infoFields[] = { "chartChecksum", "varInfo" };

  mxArray *mxInfo = mxCreateStructMatrix(1, 1, 2, infoFields);
  mxArray *mxVarInfo = sf_mex_decode(
    "eNrtmrtP20Acx50QXqVCKTB0YGDuRCsGKlWqeamggoQAVa1Uyb3Yl9jFsa27Sxo2xq7EicTA0LE"
    "DA0NHBv4EBgaGDgwMDAwMDAwd6scPCG7UUEDipx6WLOtOuou/+dzvdT4lNTOnBFdvcB+9VJSO4N"
    "kV3GklvtqhnQruZ/CM+zMX/UPBLVY8GvZzps8YwdMhxahNSpUZJ+9G848ql/N3NJk/1TB/N/TH1"
    "8nrW41fHVPD8WrD+EyT8b0N47PQHisJV3tDCVs0rbyI+87/r3vTo9xczzgjy1TzGOW8xCgSPauq"
    "mhzfTE9XQk/YXjKZK4RNcXCZjHRMt9DxJKEjbBs0VypoNnGoVrZIzqYNeu6fz+S11ls2oSt7qYv"
    "mhVYmtmXg4DRxLU79CT39F3rcHBdEt6lmWFwg4nQ9XX0JXX1/6hJCR7T+lKlb2hWzCiYsQEx2pQ"
    "xcy656Erp6Il22IBoXlDJE62/8xnGJFikrUEdf0fI2KWDhM35jvxd5ct0kToFGiu5GT1a93fj49"
    "4db6Gm7oqdNIQUajdtV/p4fphL5YRra4RhbsRQPfl9t8f7pxPtnz19+q6ZGz+3anfwPWHi0Wl/d"
    "ifUVtnNEX14UhImGee6dz49qzGe/+l/xaZWXtif4tAOfD1i4/AQuJ1Wp7OZRgkvYzoX1zywtUxu"
    "R3Tyux3xG6tL7tSD5JGzJKlJMfm0U+HysS+/XdLfkCCxcdvyYy54vvV/LW4yLaHMHkd0cr8V8Bv"
    "6vuPOv+XOBeDh47EH+fFCTikfmCo+MYrq2gYLHGfDokiuudCb8V2dUL3MxUTRw2MkIcJmvSR9XQ"
    "i4L9DPVBaK4sgNx5WhNKrtp9v0j3FmfxuLPhiAfU33puRSJF23PoODyFOr/0arUcb/oGhQFj3Ww"
    "k+++1DzcHH+Hgsc3sI8tufYtOxJ+K2wHoeQtXUES51chD1uXu14JmCyg4LEBPDZr0u+DeYTzRSz"
    "58FfwXxtV6etIzybOLHVwcBkAexmW238xInDkXTvAY/ehrmdUlJhz+aEFBZ9T8GODvvTfwaITS2"
    "Fhj+k72CTULabcdQun1EHB4xD82alc8SV9hUda4SYS+zgB+ziT3D4sJPssm8Bj25e+ruciPlSOg"
    "ssnOE9RqcvttypIeOyDnRz4cvPAsu91CDyOfenr+RKnxhyW8xOvoD55/3C+9YtlCBNLXfIL7CWL"
    "JQ8eupP3mG/BZTDBJWxbXCO6sMpU019oUxWPsqDEd4T2XNN5o77fIJW4qA=="
    );
  mxArray *mxChecksum = mxCreateDoubleMatrix(1, 4, mxREAL);
  sf_c2_Experiment_1_cs_get_check_sum(&mxChecksum);
  mxSetField(mxInfo, 0, infoFields[0], mxChecksum);
  mxSetField(mxInfo, 0, infoFields[1], mxVarInfo);
  return mxInfo;
}

static const char* sf_get_instance_specialization(void)
{
  return "s6D5QBMCdrn9o1htsjZQpxG";
}

static void sf_opaque_initialize_c2_Experiment_1_cs(void *chartInstanceVar)
{
  initialize_params_c2_Experiment_1_cs((SFc2_Experiment_1_csInstanceStruct*)
    chartInstanceVar);
  initialize_c2_Experiment_1_cs((SFc2_Experiment_1_csInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_enable_c2_Experiment_1_cs(void *chartInstanceVar)
{
  enable_c2_Experiment_1_cs((SFc2_Experiment_1_csInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_disable_c2_Experiment_1_cs(void *chartInstanceVar)
{
  disable_c2_Experiment_1_cs((SFc2_Experiment_1_csInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_gateway_c2_Experiment_1_cs(void *chartInstanceVar)
{
  sf_gateway_c2_Experiment_1_cs((SFc2_Experiment_1_csInstanceStruct*)
    chartInstanceVar);
}

static const mxArray* sf_opaque_get_sim_state_c2_Experiment_1_cs(SimStruct* S)
{
  return get_sim_state_c2_Experiment_1_cs((SFc2_Experiment_1_csInstanceStruct *)
    sf_get_chart_instance_ptr(S));     /* raw sim ctx */
}

static void sf_opaque_set_sim_state_c2_Experiment_1_cs(SimStruct* S, const
  mxArray *st)
{
  set_sim_state_c2_Experiment_1_cs((SFc2_Experiment_1_csInstanceStruct*)
    sf_get_chart_instance_ptr(S), st);
}

static void sf_opaque_cleanup_runtime_resources_c2_Experiment_1_cs(void
  *chartInstanceVar)
{
  if (chartInstanceVar!=NULL) {
    SimStruct *S = ((SFc2_Experiment_1_csInstanceStruct*) chartInstanceVar)->S;
    if (sim_mode_is_rtw_gen(S) || sim_mode_is_external(S)) {
      sf_clear_rtw_identifier(S);
      unload_Experiment_1_cs_optimization_info();
    }

    mdl_cleanup_runtime_resources_c2_Experiment_1_cs
      ((SFc2_Experiment_1_csInstanceStruct*) chartInstanceVar);
    utFree(chartInstanceVar);
    if (ssGetUserData(S)!= NULL) {
      sf_free_ChartRunTimeInfo(S);
    }

    ssSetUserData(S,NULL);
  }
}

static void sf_opaque_mdl_start_c2_Experiment_1_cs(void *chartInstanceVar)
{
  mdl_start_c2_Experiment_1_cs((SFc2_Experiment_1_csInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_mdl_terminate_c2_Experiment_1_cs(void *chartInstanceVar)
{
  mdl_terminate_c2_Experiment_1_cs((SFc2_Experiment_1_csInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_init_subchart_simstructs(void *chartInstanceVar)
{
  initSimStructsc2_Experiment_1_cs((SFc2_Experiment_1_csInstanceStruct*)
    chartInstanceVar);
}

extern unsigned int sf_machine_global_initializer_called(void);
static void mdlProcessParameters_c2_Experiment_1_cs(SimStruct *S)
{
  int i;
  for (i=0;i<ssGetNumRunTimeParams(S);i++) {
    if (ssGetSFcnParamTunable(S,i)) {
      ssUpdateDlgParamAsRunTimeParam(S,i);
    }
  }

  sf_warn_if_symbolic_dimension_param_changed(S);
  if (sf_machine_global_initializer_called()) {
    initialize_params_c2_Experiment_1_cs((SFc2_Experiment_1_csInstanceStruct*)
      sf_get_chart_instance_ptr(S));
    initSimStructsc2_Experiment_1_cs((SFc2_Experiment_1_csInstanceStruct*)
      sf_get_chart_instance_ptr(S));
  }
}

const char* sf_c2_Experiment_1_cs_get_post_codegen_info(void)
{
  int i;
  const char* encStrCodegen [34] = {
    "eNrtXD1sFEcUXhvzFwg6A1JSIIUiSqIUCQQSQRQlZ9/Z4GAHhzNOgiId4913t4N3Z5eZ2bPdoVR",
    "pUuAzEgVFuqSgoEhJQZWagsJSUlAghQJFFBQUKfJmb84+7+3d+S9hxLLSej23b96+N9/7m9kfq2",
    "9swsLtAO7L5yxrFx734N5vNbadut3Xsjd+H7De1e0/sBOL/EnCiS+srhsjPlwAEXiRpAEbY5Ugl",
    "YyyCnBgNtKGAZeduAnqRx5ls6MRsxU/8Y1LbbfkBpHnDGNf4pxn3gJyCyM5iXyKlIMtRwEc6fIg",
    "qrqjHqmuSMzlXMEFe1ZEfjcVBMhSFCqxxETkSRp6MDIP9hgTkqDEYlW2kiQSCnK+o5pKU1FqEgZ",
    "+6FHCUrV1iShBiAMs4WLo4N/zkUSlkmS2S7gcBpfUQIzT2ZhnwCDJkwo8MUMZkQGnxBvxvYLq2C",
    "7bpIfyTAQOeF0GBGUb5kBmw4Ay2Rn/0ihqOsLIjAdFmImqnbmV4GqkwJ+mMAe847hVCkENOKnCe",
    "dbxovGAjMzHaK1YSTuZpD5MEz5kI34CnI7Wi5YjSgRxgins0YkMYiXHxBSnNRzejtwif0xZZi+X",
    "ifwG2KIXWcxtpAbdUFjhNmqzAvE80ZFsKgjHoQZezLVIJOlO1uCaTicEdaYCHGBl3p29IWIUgdd",
    "khYA5NBWuWoIgjjtfYWBZS2lHQgZ+AY23OD7efrqdbIxJ4BViQ1oU4IQKwDGLh7czN4cKhT0Sol",
    "QyFi+NuGEhvagsUYlYcS7gszgmXYLIqgoK0Y6E4FTR8yTETjCC0E0TL2q/qC+qCDk6zEWBvtWRG",
    "5IpyHvR2cR2wVFxiHowgd6FtClDJ1QEHELJalQuFEHYnIYp4EfonBitlPBTCyFcZLMsmGOjPPBL",
    "OhU0UABAoyScUVYdxjDHF0bx6m2X5XB1KvbULvG5uan8eMxazY/715Ef19PPauu3er3m8b2W/n0",
    "p17Vajor+bAv93v619IOJ6/U3f0tuLfzyLfxeT1x/IMFP0eVw//vLwtt//XJiefz3n9754XL4YX",
    "IcknL1tcnVF/+v+t38dGN1yQHdPtJMACsOXWvzo+R4DaTwf6OFf063xSfFj78enig4nJ0OjrtSX",
    "Ln0dTh/Jub3+HR3ed9PyNv8/ajKRGjWsUNwe8zRBZNqk6hRRij+p1rk3dVjPPa22JllPf1iS/2v",
    "DeWT9pA2XgcS46XaQ5EMymfQJ0surci19v3C9LE2r88wJ7NQDjlGtIiDIfpcy+eT/dP02ZPQR7W",
    "nsCCW0gMzcCnm1+OXgwk9BuPQj6VlGctWKGPthcE9JZ6+OHyK67K3XEKv3KpeUJHlGvGoYwZOhX",
    "XhdCihz6EVfYIZTPy2B2Wsm6RBOK1Pr4MJvQ626yWlbZD9WSNb9CtOq642QJP8yjq8Lr/al9BrX",
    "6yXJ0lZSNATTTPsb3jTeQl84FWcPC+UKx6pmoLP8KbjXhzJsYhjVYg12h59cvmt9W+v69P02bFG",
    "nx0WTn3ifvetjdWz/bqt+ngWtcKUujxN/v6E/Lmm8HeW8vHx7tK2jIMpePSyr70J+1LtGWLPluT",
    "q4pcR+Py22MBnefGlwqdXXbozgc9Ojc93puDyp8bl6WKm/Oa1BC6qPaPmP/HCn0F+s/9GA5+TNz",
    "If17D4JLxlkdoIfE5pfL6/kfm4ZgdRfFfGCFzu1Ru4PKhnPq5VKBcyXtwxyG+eXG/gc/jlyjsbr",
    "Z+rJDQDjwe6fn64lCk8BtbgMWC5gecYgcdzjceebOWV3Yn4tTueLwtZ8B0z/OSkxmVyKfN5ReFy",
    "Aa6ALQ3KK/d0Xnl8PVN+k3b/Q62snzUlnh3V9Vi+nnlcfBLGyzNG4PKmnv+fWsx03vcDB4zA46b",
    "2k1/rmcYjmBHTRuDxs/aPO9lat9yViFuqjankHCwYkuev6TrsZrbnK4jJBSPwuKXxuL2U+XWwkA",
    "hRMqUe/lHHr1uLmZ9Hhh5h48DMwOWw9pdj2Y5f6ul/M+aNGo/7r+b1HGTE2eqNFiPweabj2JF65",
    "u+DxU8sqYm9SffBinre4mZ73iIAmBF4PNLx7Fm28kv/Gjz6LeEa4h9PtX88z7h/UEPWWW5rPO7W",
    "Mz+vF7LxULkRuFzWz1PM38h23Jo3BI9l7ScP69nGw5R1r0cajyf1zM/n1ZuTE6Y8P/GZnp98++r",
    "51jnqSNeUeck/2l9yptTBR7dFjskeuBxJ4KLaVJSJeh0ZyvZH5ZH5EDhO8ZksHy/bIqnfZt9r3W",
    "g/61U/I/r1ZVC/9bzvPrjJfvus/+79+u3st1X9Nvoev2n03epAK0GfM1iPbvF7I99nME2v5Q3WD",
    "2/p9udW8xMtBZd6TspnOPTpcSCVtLMviX1vdPya34X4QI2f/iTUpRNDjHgLgja+NtL8eZKrbxW1",
    "nPq/88C/HLBylA==",
    ""
  };

  static char newstr [2417] = "";
  newstr[0] = '\0';
  for (i = 0; i < 34; i++) {
    strcat(newstr, encStrCodegen[i]);
  }

  return newstr;
}

static void mdlSetWorkWidths_c2_Experiment_1_cs(SimStruct *S)
{
  const char* newstr = sf_c2_Experiment_1_cs_get_post_codegen_info();
  sf_set_work_widths(S, newstr);
  ssSetChecksum0(S,(608389870U));
  ssSetChecksum1(S,(3627263975U));
  ssSetChecksum2(S,(646825548U));
  ssSetChecksum3(S,(795893890U));
}

static void mdlRTW_c2_Experiment_1_cs(SimStruct *S)
{
  if (sim_mode_is_rtw_gen(S)) {
    ssWriteRTWStrParam(S, "StateflowChartType", "Embedded MATLAB");
  }
}

static void mdlSetupRuntimeResources_c2_Experiment_1_cs(SimStruct *S)
{
  SFc2_Experiment_1_csInstanceStruct *chartInstance;
  chartInstance = (SFc2_Experiment_1_csInstanceStruct *)utMalloc(sizeof
    (SFc2_Experiment_1_csInstanceStruct));
  if (chartInstance==NULL) {
    sf_mex_error_message("Could not allocate memory for chart instance.");
  }

  memset(chartInstance, 0, sizeof(SFc2_Experiment_1_csInstanceStruct));
  chartInstance->chartInfo.chartInstance = chartInstance;
  if (ssGetSampleTime(S, 0) == CONTINUOUS_SAMPLE_TIME && ssGetOffsetTime(S, 0) ==
      0 && ssGetNumContStates(ssGetRootSS(S)) > 0 &&
      !supportsLegacyBehaviorForPersistentVarInContinuousTime(S)) {
    sf_error_out_about_continuous_sample_time_with_persistent_vars(S);
  }

  chartInstance->chartInfo.isEMLChart = 1;
  chartInstance->chartInfo.chartInitialized = 0;
  chartInstance->chartInfo.sFunctionGateway =
    sf_opaque_gateway_c2_Experiment_1_cs;
  chartInstance->chartInfo.initializeChart =
    sf_opaque_initialize_c2_Experiment_1_cs;
  chartInstance->chartInfo.mdlStart = sf_opaque_mdl_start_c2_Experiment_1_cs;
  chartInstance->chartInfo.mdlTerminate =
    sf_opaque_mdl_terminate_c2_Experiment_1_cs;
  chartInstance->chartInfo.mdlCleanupRuntimeResources =
    sf_opaque_cleanup_runtime_resources_c2_Experiment_1_cs;
  chartInstance->chartInfo.enableChart = sf_opaque_enable_c2_Experiment_1_cs;
  chartInstance->chartInfo.disableChart = sf_opaque_disable_c2_Experiment_1_cs;
  chartInstance->chartInfo.getSimState =
    sf_opaque_get_sim_state_c2_Experiment_1_cs;
  chartInstance->chartInfo.setSimState =
    sf_opaque_set_sim_state_c2_Experiment_1_cs;
  chartInstance->chartInfo.getSimStateInfo =
    sf_get_sim_state_info_c2_Experiment_1_cs;
  chartInstance->chartInfo.zeroCrossings = NULL;
  chartInstance->chartInfo.outputs = NULL;
  chartInstance->chartInfo.derivatives = NULL;
  chartInstance->chartInfo.mdlRTW = mdlRTW_c2_Experiment_1_cs;
  chartInstance->chartInfo.mdlSetWorkWidths =
    mdlSetWorkWidths_c2_Experiment_1_cs;
  chartInstance->chartInfo.extModeExec = NULL;
  chartInstance->chartInfo.restoreLastMajorStepConfiguration = NULL;
  chartInstance->chartInfo.restoreBeforeLastMajorStepConfiguration = NULL;
  chartInstance->chartInfo.storeCurrentConfiguration = NULL;
  chartInstance->chartInfo.callAtomicSubchartUserFcn = NULL;
  chartInstance->chartInfo.callAtomicSubchartAutoFcn = NULL;
  chartInstance->chartInfo.callAtomicSubchartEventFcn = NULL;
  chartInstance->chartInfo.chartStateSetterFcn = NULL;
  chartInstance->chartInfo.chartStateGetterFcn = NULL;
  chartInstance->S = S;
  chartInstance->chartInfo.dispatchToExportedFcn = NULL;
  sf_init_ChartRunTimeInfo(S, &(chartInstance->chartInfo), false, 0,
    chartInstance->c2_JITStateAnimation,
    chartInstance->c2_JITTransitionAnimation);
  init_dsm_address_info(chartInstance);
  init_simulink_io_address(chartInstance);
  if (!sim_mode_is_rtw_gen(S)) {
  }

  mdl_setup_runtime_resources_c2_Experiment_1_cs(chartInstance);
}

void c2_Experiment_1_cs_method_dispatcher(SimStruct *S, int_T method, void *data)
{
  switch (method) {
   case SS_CALL_MDL_SETUP_RUNTIME_RESOURCES:
    mdlSetupRuntimeResources_c2_Experiment_1_cs(S);
    break;

   case SS_CALL_MDL_SET_WORK_WIDTHS:
    mdlSetWorkWidths_c2_Experiment_1_cs(S);
    break;

   case SS_CALL_MDL_PROCESS_PARAMETERS:
    mdlProcessParameters_c2_Experiment_1_cs(S);
    break;

   default:
    /* Unhandled method */
    sf_mex_error_message("Stateflow Internal Error:\n"
                         "Error calling c2_Experiment_1_cs_method_dispatcher.\n"
                         "Can't handle method %d.\n", method);
    break;
  }
}
