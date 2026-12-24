#ifndef _SFUN_CONTROLLER_WRAPPER_H_
#define _SFUN_CONTROLLER_WRAPPER_H_
#ifdef MATLAB_MEX_FILE
#include "tmwtypes.h"
#else
#include "rtwtypes.h"
#endif
extern int sfun_Controller_wrapper_allocmem ( void * * y1BUS , int_T
y1BUSWidth ) ; extern int sfun_Controller_wrapper_freemem ( void * * y1BUS )
; extern void sfun_Controller_wrapper_Start ( const char * uniqueName , void
* * work1 , const uint8_T * p1 , const uint8_T * p2 , const uint8_T * p3 ,
const real_T p4 , const real_T p5 , const real_T p6 , const real_T p7 , const
real_T p8 , const uint8_T * p9 , const uint8_T * p10 ) ;
#ifdef __cplusplus
extern "C" {
#endif
extern void sfun_Controller_wrapper_Output ( void * * work1 , void * y1 ,
void * y1BUS ) ;
#ifdef __cplusplus
}
#endif
extern void sfun_Controller_wrapper_Terminate ( void * * work1 ) ;
#endif
