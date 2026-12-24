#ifndef RTW_HEADER_Experiment_1_cs_acc_private_h_
#define RTW_HEADER_Experiment_1_cs_acc_private_h_
#include "rtwtypes.h"
#include "multiword_types.h"
#include "zero_crossing_types.h"
#include "Experiment_1_cs_acc.h"
#if !defined(ss_VALIDATE_MEMORY)
#define ss_VALIDATE_MEMORY(S, ptr)     if(!(ptr)) {\
    ssSetErrorStatus(S, RT_MEMORY_ALLOCATION_ERROR);\
    }
#endif
#if !defined(rt_FREE)
#if !defined(_WIN32)
#define rt_FREE(ptr)     if((ptr) != (NULL)) {\
    free((ptr));\
    (ptr) = (NULL);\
    }
#else
#define rt_FREE(ptr)     if((ptr) != (NULL)) {\
    free((void *)(ptr));\
    (ptr) = (NULL);\
    }
#endif
#endif
void Experiment_1_cs_acc_BINARYSEARCH_real_T ( uint32_T * piLeft , uint32_T *
piRght , real_T u , const real_T * pData , uint32_T iHi ) ; void
Experiment_1_cs_acc_LookUp_real_T_real_T ( real_T * pY , const real_T *
pYData , real_T u , const real_T * pUData , uint32_T iHi ) ; void
Experiment_1_cs_acc_Look2D_real_T_real_T_real_T ( real_T * pY , const real_T
* pYData , real_T u0 , const real_T * pU0Data , uint32_T iHiU0 , real_T u1 ,
const real_T * pU1Data , uint32_T iHiU1 ) ; void
Experiment_1_cs_IfActionSubsystem ( SimStruct * S , real_T rtu_In1 , real_T *
rty_Out1 ) ; void Experiment_1_cs_IfActionNeutral ( SimStruct * S , real_T
rtu_In1 , real_T * rty_Out1 ) ; void
Experiment_1_cs_TIS_1_StandardCoh_Demux_Init ( SimStruct * S ,
DW_TIS_1_StandardCoh_Demux_Experiment_1_cs_T * localDW ,
P_TIS_1_StandardCoh_Demux_Experiment_1_cs_T * localP ) ; void
Experiment_1_cs_TIS_1_StandardCoh_Demux ( SimStruct * S , const
PRESCAN_SCANNERSENSOR_MESSAGE rtu_TIS [ 32 ] ,
B_TIS_1_StandardCoh_Demux_Experiment_1_cs_T * localB ,
DW_TIS_1_StandardCoh_Demux_Experiment_1_cs_T * localDW ,
P_TIS_1_StandardCoh_Demux_Experiment_1_cs_T * localP ) ; void
Experiment_1_cs_IfActionSubsystem_Term ( SimStruct * const S ) ; void
Experiment_1_cs_IfActionNeutral_Term ( SimStruct * const S ) ; void
Experiment_1_cs_TIS_1_StandardCoh_Demux_Term ( SimStruct * const S ) ;
#endif
