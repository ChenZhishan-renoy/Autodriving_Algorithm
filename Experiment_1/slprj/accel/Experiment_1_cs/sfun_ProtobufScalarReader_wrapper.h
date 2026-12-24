#ifndef _SFUN_PROTOBUFSCALARREADER_WRAPPER_H_
#define _SFUN_PROTOBUFSCALARREADER_WRAPPER_H_
#ifdef MATLAB_MEX_FILE
#include "tmwtypes.h"
#else
#include "rtwtypes.h"
#endif
extern int sfun_ProtobufScalarReader_wrapper_allocmem ( void * * y1BUS ,
int_T y1BUSWidth ) ; extern int sfun_ProtobufScalarReader_wrapper_freemem (
void * * y1BUS ) ; extern void sfun_ProtobufScalarReader_wrapper_Start (
const char * uniqueName , void * * work1 , const uint8_T * p1 , const uint8_T
* p2 , const uint8_T * p3 ) ;
#ifdef __cplusplus
extern "C" {
#endif
extern void sfun_ProtobufScalarReader_wrapper_Output ( void * * work1 , void
* y1 , void * y1BUS ) ;
#ifdef __cplusplus
}
#endif
extern void sfun_ProtobufScalarReader_wrapper_Terminate ( void * * work1 ) ;
#endif
