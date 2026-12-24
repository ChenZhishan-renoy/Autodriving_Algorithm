#include <stdlib.h>
#include <string.h>
#ifdef MATLAB_MEX_FILE
#include "tmwtypes.h"
#else
#include "rtwtypes.h"
#endif
#include "prescan_lms_data.h"
#include "prescan_header_data.h"
#include "prescan_SFunLibrary.h"
#include "prescan_CreateLogHandler.h"
#include "prescan_CreateErrorHandler.h"
#include "ModuleDLL.h"
int sfun_LMS_wrapper_allocmem ( void * * y1BUS , int_T y1BUSWidth ) { * y1BUS
= calloc ( sizeof ( PRESCAN_LMS_MESSAGE ) , y1BUSWidth ) ; if ( * y1BUS ==
NULL ) return - 1 ; return 0 ; } int sfun_LMS_wrapper_freemem ( void * *
y1BUS ) { if ( * y1BUS != NULL ) free ( * y1BUS ) ; * y1BUS = NULL ; return 0
; } void sfun_LMS_wrapper_Start ( const char * uniqueName , void * * work1 ,
const uint8_T * p1 , const real_T p2 , const real_T p3 ) { * work1 = ( void *
) prescan_lms_create ( uniqueName , prescan_CreateLogHandler ( ) ,
prescan_CreateErrorHandler ( ( void * ) 0 , ( void * ) 0 ) ,
"void prescan_startFcn(void ** work1, uint8 p1[], double p2, double p3)" ,
"void prescan_outputFcn(void ** work1, PRESCAN_LMS_MESSAGE y1[p3])" ) ;
setDataProviderGroup ( * work1 , "Experiment_1_cs_acc" ) ; setSampleTime ( *
work1 , 0.01 ) ; prescan_startFcn ( work1 , ( uint8_T * ) ( p1 ) , ( real_T )
( p2 ) , ( real_T ) ( p3 ) ) ; } void sfun_LMS_wrapper_Output ( void * *
work1 , void * y1 , void * y1BUS ) { prescan_outputFcn ( work1 , (
PRESCAN_LMS_MESSAGE * ) y1BUS ) ; { int_T i0 ; for ( i0 = 0 ; i0 < 1600 ; i0
++ ) { * ( ( boolean_T * ) ( ( char * ) y1 + 48 * i0 ) ) = ( (
PRESCAN_LMS_MESSAGE * ) ( ( PRESCAN_LMS_MESSAGE * ) y1BUS ) ) [ i0 ] . HEADER
. valid ; * ( ( real_T * ) ( ( char * ) y1 + 48 * i0 + 8 ) ) = ( (
PRESCAN_LMS_MESSAGE * ) ( ( PRESCAN_LMS_MESSAGE * ) y1BUS ) ) [ i0 ] . HEADER
. timestamp ; * ( ( real_T * ) ( ( char * ) y1 + 48 * i0 + 16 ) ) = ( (
PRESCAN_LMS_MESSAGE * ) ( ( PRESCAN_LMS_MESSAGE * ) y1BUS ) ) [ i0 ] . DATA .
X ; * ( ( real_T * ) ( ( char * ) y1 + 48 * i0 + 24 ) ) = ( (
PRESCAN_LMS_MESSAGE * ) ( ( PRESCAN_LMS_MESSAGE * ) y1BUS ) ) [ i0 ] . DATA .
Y ; * ( ( real_T * ) ( ( char * ) y1 + 48 * i0 + 32 ) ) = ( (
PRESCAN_LMS_MESSAGE * ) ( ( PRESCAN_LMS_MESSAGE * ) y1BUS ) ) [ i0 ] . DATA .
Z ; * ( ( real_T * ) ( ( char * ) y1 + 48 * i0 + 40 ) ) = ( (
PRESCAN_LMS_MESSAGE * ) ( ( PRESCAN_LMS_MESSAGE * ) y1BUS ) ) [ i0 ] . DATA .
Curvature ; } } } void sfun_LMS_wrapper_Terminate ( void * * work1 ) {
prescan_terminateFcn ( work1 ) ; }
