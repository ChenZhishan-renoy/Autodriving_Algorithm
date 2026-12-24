#ifndef _SFUN_SCENARIOENGINE_WRAPPER_H_
#define _SFUN_SCENARIOENGINE_WRAPPER_H_
#ifdef MATLAB_MEX_FILE
#include "tmwtypes.h"
#else
#include "rtwtypes.h"
#endif
extern void sfun_ScenarioEngine_wrapper_Start ( const char * uniqueName ,
void * * work1 ) ;
#ifdef __cplusplus
extern "C" {
#endif
extern void sfun_ScenarioEngine_wrapper_Output ( void * * work1 , const
real_T * u1 , real_T * y1 ) ;
#ifdef __cplusplus
}
#endif
extern void sfun_ScenarioEngine_wrapper_Terminate ( void * * work1 ) ;
#endif
