#ifndef _SFUN_STATEACTUATOR_WRAPPER_H_
#define _SFUN_STATEACTUATOR_WRAPPER_H_
#ifdef MATLAB_MEX_FILE
#include "tmwtypes.h"
#else
#include "rtwtypes.h"
#endif
extern int sfun_StateActuator_wrapper_allocmem ( void * * u1BUS , int_T
u1BUSWidth ) ; extern int sfun_StateActuator_wrapper_freemem ( void * * u1BUS
) ; extern void sfun_StateActuator_wrapper_Start ( const char * uniqueName ,
void * * work1 , const real_T p1 ) ;
#ifdef __cplusplus
extern "C" {
#endif
extern void sfun_StateActuator_wrapper_Output ( void * * work1 , const void *
u1 , void * u1BUS ) ;
#ifdef __cplusplus
}
#endif
extern void sfun_StateActuator_wrapper_Terminate ( void * * work1 ) ;
#endif
