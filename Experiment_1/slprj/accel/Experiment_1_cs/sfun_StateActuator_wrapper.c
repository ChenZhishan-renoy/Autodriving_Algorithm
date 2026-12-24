#include <stdlib.h>
#include <string.h>
#ifdef MATLAB_MEX_FILE
#include "tmwtypes.h"
#else
#include "rtwtypes.h"
#endif
#include "prescan_stateactuator_data.h"
#include "prescan_SFunLibrary.h"
#include "prescan_CreateLogHandler.h"
#include "prescan_CreateErrorHandler.h"
#include "ModuleDLL.h"
int sfun_StateActuator_wrapper_allocmem ( void * * u1BUS , int_T u1BUSWidth )
{ * u1BUS = calloc ( sizeof ( PRESCAN_STATEACTUATORDATA ) , u1BUSWidth ) ; if
( * u1BUS == NULL ) return - 1 ; return 0 ; } int
sfun_StateActuator_wrapper_freemem ( void * * u1BUS ) { if ( * u1BUS != NULL
) free ( * u1BUS ) ; * u1BUS = NULL ; return 0 ; } void
sfun_StateActuator_wrapper_Start ( const char * uniqueName , void * * work1 ,
const real_T p1 ) { * work1 = ( void * ) prescan_stateactuator_create (
uniqueName , prescan_CreateLogHandler ( ) , prescan_CreateErrorHandler ( (
void * ) 0 , ( void * ) 0 ) ,
"void prescan_startFcn(void ** work1, double p1)" ,
"void prescan_outputFcn(void ** work1, PRESCAN_STATEACTUATORDATA u1[1])" ) ;
setDataProviderGroup ( * work1 , "Experiment_1_cs_acc" ) ; setSampleTime ( *
work1 , 0.01 ) ; prescan_startFcn ( work1 , ( real_T ) ( p1 ) ) ; } void
sfun_StateActuator_wrapper_Output ( void * * work1 , const void * u1 , void *
u1BUS ) { ( * ( PRESCAN_STATEACTUATORDATA * ) u1BUS ) . PositionX = * ( (
real_T * ) ( ( char * ) u1 ) ) ; ( * ( PRESCAN_STATEACTUATORDATA * ) u1BUS )
. PositionY = * ( ( real_T * ) ( ( char * ) u1 + 8 ) ) ; ( * (
PRESCAN_STATEACTUATORDATA * ) u1BUS ) . PositionZ = * ( ( real_T * ) ( ( char
* ) u1 + 16 ) ) ; ( * ( PRESCAN_STATEACTUATORDATA * ) u1BUS ) . VelocityX = *
( ( real_T * ) ( ( char * ) u1 + 24 ) ) ; ( * ( PRESCAN_STATEACTUATORDATA * )
u1BUS ) . VelocityY = * ( ( real_T * ) ( ( char * ) u1 + 32 ) ) ; ( * (
PRESCAN_STATEACTUATORDATA * ) u1BUS ) . VelocityZ = * ( ( real_T * ) ( ( char
* ) u1 + 40 ) ) ; ( * ( PRESCAN_STATEACTUATORDATA * ) u1BUS ) . AccelerationX
= * ( ( real_T * ) ( ( char * ) u1 + 48 ) ) ; ( * ( PRESCAN_STATEACTUATORDATA
* ) u1BUS ) . AccelerationY = * ( ( real_T * ) ( ( char * ) u1 + 56 ) ) ; ( *
( PRESCAN_STATEACTUATORDATA * ) u1BUS ) . AccelerationZ = * ( ( real_T * ) (
( char * ) u1 + 64 ) ) ; ( * ( PRESCAN_STATEACTUATORDATA * ) u1BUS ) .
OrientationRoll = * ( ( real_T * ) ( ( char * ) u1 + 72 ) ) ; ( * (
PRESCAN_STATEACTUATORDATA * ) u1BUS ) . OrientationPitch = * ( ( real_T * ) (
( char * ) u1 + 80 ) ) ; ( * ( PRESCAN_STATEACTUATORDATA * ) u1BUS ) .
OrientationYaw = * ( ( real_T * ) ( ( char * ) u1 + 88 ) ) ; ( * (
PRESCAN_STATEACTUATORDATA * ) u1BUS ) . AngularVelocityRoll = * ( ( real_T *
) ( ( char * ) u1 + 96 ) ) ; ( * ( PRESCAN_STATEACTUATORDATA * ) u1BUS ) .
AngularVelocityPitch = * ( ( real_T * ) ( ( char * ) u1 + 104 ) ) ; ( * (
PRESCAN_STATEACTUATORDATA * ) u1BUS ) . AngularVelocityYaw = * ( ( real_T * )
( ( char * ) u1 + 112 ) ) ; prescan_outputFcn ( work1 , (
PRESCAN_STATEACTUATORDATA * ) u1BUS ) ; } void
sfun_StateActuator_wrapper_Terminate ( void * * work1 ) {
prescan_terminateFcn ( work1 ) ; }
