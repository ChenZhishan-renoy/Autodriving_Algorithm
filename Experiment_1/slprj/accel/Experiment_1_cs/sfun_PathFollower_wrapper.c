#include <stdlib.h>
#include <string.h>
#ifdef MATLAB_MEX_FILE
#include "tmwtypes.h"
#else
#include "rtwtypes.h"
#endif
#include "prescan_pathfollower_data.h"
#include "prescan_xyz_data.h"
#include "prescan_SFunLibrary.h"
#include "prescan_CreateLogHandler.h"
#include "prescan_CreateErrorHandler.h"
#include "ModuleDLL.h"
int sfun_PathFollower_wrapper_allocmem ( void * * u1BUS , int_T u1BUSWidth )
{ * u1BUS = calloc ( sizeof ( PRESCAN_XYZ_DATA ) , u1BUSWidth ) ; if ( *
u1BUS == NULL ) return - 1 ; return 0 ; } int
sfun_PathFollower_wrapper_freemem ( void * * u1BUS ) { if ( * u1BUS != NULL )
free ( * u1BUS ) ; * u1BUS = NULL ; return 0 ; } void
sfun_PathFollower_wrapper_Start ( const char * uniqueName , void * * work1 ,
const real_T p1 ) { * work1 = ( void * ) prescan_pathfollower_create (
uniqueName , prescan_CreateLogHandler ( ) , prescan_CreateErrorHandler ( (
void * ) 0 , ( void * ) 0 ) ,
"void prescan_startFcn(void ** work1, double p1)" ,
 "void prescan_outputFcn(void ** work1, PRESCAN_XYZ_DATA u1[1], double u2[1], double u3[1], double u4[1], double y1[1], double y2[1], double y3[10])"
) ; setDataProviderGroup ( * work1 , "Experiment_1_cs_acc" ) ; setSampleTime
( * work1 , 0.01 ) ; prescan_startFcn ( work1 , ( real_T ) ( p1 ) ) ; } void
sfun_PathFollower_wrapper_Output ( void * * work1 , const void * u1 , void *
u1BUS , const real_T * u2 , const real_T * u3 , const real_T * u4 , real_T *
y1 , real_T * y2 , real_T * y3 ) { ( * ( PRESCAN_XYZ_DATA * ) u1BUS ) . X = *
( ( real_T * ) ( ( char * ) u1 ) ) ; ( * ( PRESCAN_XYZ_DATA * ) u1BUS ) . Y =
* ( ( real_T * ) ( ( char * ) u1 + 8 ) ) ; ( * ( PRESCAN_XYZ_DATA * ) u1BUS )
. Z = * ( ( real_T * ) ( ( char * ) u1 + 16 ) ) ; prescan_outputFcn ( work1 ,
( PRESCAN_XYZ_DATA * ) u1BUS , ( real_T * ) ( u2 ) , ( real_T * ) ( u3 ) , (
real_T * ) ( u4 ) , y1 , y2 , y3 ) ; } void
sfun_PathFollower_wrapper_Terminate ( void * * work1 ) { prescan_terminateFcn
( work1 ) ; }
