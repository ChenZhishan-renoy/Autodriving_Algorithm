#include <stdlib.h>
#include <string.h>
#ifdef MATLAB_MEX_FILE
#include "tmwtypes.h"
#else
#include "rtwtypes.h"
#endif
#include "prescan_selfsensor_data.h"
#include "prescan_SFunLibrary.h"
#include "prescan_CreateLogHandler.h"
#include "prescan_CreateErrorHandler.h"
#include "ModuleDLL.h"
int sfun_SelfSensor_wrapper_allocmem ( void * * y1BUS , int_T y1BUSWidth ) {
* y1BUS = calloc ( sizeof ( PRESCAN_SELFSENSORDATA ) , y1BUSWidth ) ; if ( *
y1BUS == NULL ) return - 1 ; return 0 ; } int sfun_SelfSensor_wrapper_freemem
( void * * y1BUS ) { if ( * y1BUS != NULL ) free ( * y1BUS ) ; * y1BUS = NULL
; return 0 ; } void sfun_SelfSensor_wrapper_Start ( const char * uniqueName ,
void * * work1 , const real_T p1 ) { * work1 = ( void * )
prescan_selfsensor_create ( uniqueName , prescan_CreateLogHandler ( ) ,
prescan_CreateErrorHandler ( ( void * ) 0 , ( void * ) 0 ) ,
"void prescan_startFcn(void ** work1, double p1)" ,
"void prescan_outputFcn(void ** work1, PRESCAN_SELFSENSORDATA y1[1])" ) ;
setDataProviderGroup ( * work1 , "Experiment_1_cs_acc" ) ; setSampleTime ( *
work1 , 0.01 ) ; prescan_startFcn ( work1 , ( real_T ) ( p1 ) ) ; } void
sfun_SelfSensor_wrapper_Output ( void * * work1 , void * y1 , void * y1BUS )
{ prescan_outputFcn ( work1 , ( PRESCAN_SELFSENSORDATA * ) y1BUS ) ; * ( (
real_T * ) ( ( char * ) y1 ) ) = ( * ( PRESCAN_SELFSENSORDATA * ) y1BUS ) .
PositionX ; * ( ( real_T * ) ( ( char * ) y1 + 8 ) ) = ( * (
PRESCAN_SELFSENSORDATA * ) y1BUS ) . PositionY ; * ( ( real_T * ) ( ( char *
) y1 + 16 ) ) = ( * ( PRESCAN_SELFSENSORDATA * ) y1BUS ) . PositionZ ; * ( (
real_T * ) ( ( char * ) y1 + 24 ) ) = ( * ( PRESCAN_SELFSENSORDATA * ) y1BUS
) . OrientationRoll ; * ( ( real_T * ) ( ( char * ) y1 + 32 ) ) = ( * (
PRESCAN_SELFSENSORDATA * ) y1BUS ) . OrientationPitch ; * ( ( real_T * ) ( (
char * ) y1 + 40 ) ) = ( * ( PRESCAN_SELFSENSORDATA * ) y1BUS ) .
OrientationYaw ; * ( ( real_T * ) ( ( char * ) y1 + 48 ) ) = ( * (
PRESCAN_SELFSENSORDATA * ) y1BUS ) . Velocity ; * ( ( real_T * ) ( ( char * )
y1 + 56 ) ) = ( * ( PRESCAN_SELFSENSORDATA * ) y1BUS ) . Yaw_rate ; * ( (
real_T * ) ( ( char * ) y1 + 64 ) ) = ( * ( PRESCAN_SELFSENSORDATA * ) y1BUS
) . Lat ; * ( ( real_T * ) ( ( char * ) y1 + 72 ) ) = ( * (
PRESCAN_SELFSENSORDATA * ) y1BUS ) . Long ; * ( ( real_T * ) ( ( char * ) y1
+ 80 ) ) = ( * ( PRESCAN_SELFSENSORDATA * ) y1BUS ) . Alt ; * ( ( real_T * )
( ( char * ) y1 + 88 ) ) = ( * ( PRESCAN_SELFSENSORDATA * ) y1BUS ) .
TimeStamp ; } void sfun_SelfSensor_wrapper_Terminate ( void * * work1 ) {
prescan_terminateFcn ( work1 ) ; }
