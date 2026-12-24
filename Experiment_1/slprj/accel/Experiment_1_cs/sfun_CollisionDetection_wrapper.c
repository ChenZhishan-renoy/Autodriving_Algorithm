#include <stdlib.h>
#include <string.h>
#ifdef MATLAB_MEX_FILE
#include "tmwtypes.h"
#else
#include "rtwtypes.h"
#endif
#include "prescan_collisiondetection_data.h"
#include "prescan_header_data.h"
#include "prescan_SFunLibrary.h"
#include "prescan_CreateLogHandler.h"
#include "prescan_CreateErrorHandler.h"
#include "ModuleDLL.h"
int sfun_CollisionDetection_wrapper_allocmem ( void * * y1BUS , int_T
y1BUSWidth ) { * y1BUS = calloc ( sizeof ( PRESCAN_COLLISIONDETECTION_MESSAGE
) , y1BUSWidth ) ; if ( * y1BUS == NULL ) return - 1 ; return 0 ; } int
sfun_CollisionDetection_wrapper_freemem ( void * * y1BUS ) { if ( * y1BUS !=
NULL ) free ( * y1BUS ) ; * y1BUS = NULL ; return 0 ; } void
sfun_CollisionDetection_wrapper_Start ( const char * uniqueName , void * *
work1 , const real_T p1 ) { * work1 = ( void * )
prescan_collisiondetection_create ( uniqueName , prescan_CreateLogHandler ( )
, prescan_CreateErrorHandler ( ( void * ) 0 , ( void * ) 0 ) ,
"void prescan_startFcn(void ** work1, double p1)" ,
 "void prescan_outputFcn(void ** work1, PRESCAN_COLLISIONDETECTION_MESSAGE y1[p1])"
) ; setDataProviderGroup ( * work1 , "Experiment_1_cs_acc" ) ; setSampleTime
( * work1 , 0.01 ) ; prescan_startFcn ( work1 , ( real_T ) ( p1 ) ) ; } void
sfun_CollisionDetection_wrapper_Output ( void * * work1 , void * y1 , void *
y1BUS ) { prescan_outputFcn ( work1 , ( PRESCAN_COLLISIONDETECTION_MESSAGE *
) y1BUS ) ; * ( ( boolean_T * ) ( ( char * ) y1 ) ) = ( * (
PRESCAN_COLLISIONDETECTION_MESSAGE * ) y1BUS ) . HEADER . valid ; * ( (
real_T * ) ( ( char * ) y1 + 8 ) ) = ( * ( PRESCAN_COLLISIONDETECTION_MESSAGE
* ) y1BUS ) . HEADER . timestamp ; * ( ( uint32_T * ) ( ( char * ) y1 + 16 )
) = ( * ( PRESCAN_COLLISIONDETECTION_MESSAGE * ) y1BUS ) . DATA . ObjectID1 ;
* ( ( uint32_T * ) ( ( char * ) y1 + 20 ) ) = ( * (
PRESCAN_COLLISIONDETECTION_MESSAGE * ) y1BUS ) . DATA . ObjectID2 ; } void
sfun_CollisionDetection_wrapper_Terminate ( void * * work1 ) {
prescan_terminateFcn ( work1 ) ; }
