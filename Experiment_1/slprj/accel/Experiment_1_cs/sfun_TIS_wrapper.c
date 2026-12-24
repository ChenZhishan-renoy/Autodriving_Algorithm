#include <stdlib.h>
#include <string.h>
#ifdef MATLAB_MEX_FILE
#include "tmwtypes.h"
#else
#include "rtwtypes.h"
#endif
#include "prescan_tis_data.h"
#include "prescan_scannersensor_data.h"
#include "prescan_header_data.h"
#include "prescan_SFunLibrary.h"
#include "prescan_CreateLogHandler.h"
#include "prescan_CreateErrorHandler.h"
#include "ModuleDLL.h"
int sfun_TIS_wrapper_allocmem ( void * * y1BUS , int_T y1BUSWidth ) { * y1BUS
= calloc ( sizeof ( PRESCAN_SCANNERSENSOR_MESSAGE ) , y1BUSWidth ) ; if ( *
y1BUS == NULL ) return - 1 ; return 0 ; } int sfun_TIS_wrapper_freemem ( void
* * y1BUS ) { if ( * y1BUS != NULL ) free ( * y1BUS ) ; * y1BUS = NULL ;
return 0 ; } void sfun_TIS_wrapper_Start ( const char * uniqueName , void * *
work1 , const real_T p1 , const real_T p2 ) { * work1 = ( void * )
prescan_tis_create ( uniqueName , prescan_CreateLogHandler ( ) ,
prescan_CreateErrorHandler ( ( void * ) 0 , ( void * ) 0 ) ,
"void prescan_startFcn(void ** work1, double p1, double p2)" ,
"void prescan_outputFcn(void ** work1, PRESCAN_SCANNERSENSOR_MESSAGE y1[p2])"
) ; setDataProviderGroup ( * work1 , "Experiment_1_cs_acc" ) ; setSampleTime
( * work1 , 0.04 ) ; prescan_startFcn ( work1 , ( real_T ) ( p1 ) , ( real_T
) ( p2 ) ) ; } void sfun_TIS_wrapper_Output ( void * * work1 , void * y1 ,
void * y1BUS ) { prescan_outputFcn ( work1 , ( PRESCAN_SCANNERSENSOR_MESSAGE
* ) y1BUS ) ; { int_T i0 ; for ( i0 = 0 ; i0 < 32 ; i0 ++ ) { * ( ( boolean_T
* ) ( ( char * ) y1 + 136 * i0 ) ) = ( ( PRESCAN_SCANNERSENSOR_MESSAGE * ) (
( PRESCAN_SCANNERSENSOR_MESSAGE * ) y1BUS ) ) [ i0 ] . HEADER . valid ; * ( (
real_T * ) ( ( char * ) y1 + 136 * i0 + 8 ) ) = ( (
PRESCAN_SCANNERSENSOR_MESSAGE * ) ( ( PRESCAN_SCANNERSENSOR_MESSAGE * ) y1BUS
) ) [ i0 ] . HEADER . timestamp ; * ( ( uint32_T * ) ( ( char * ) y1 + 136 *
i0 + 16 ) ) = ( ( PRESCAN_SCANNERSENSOR_MESSAGE * ) ( (
PRESCAN_SCANNERSENSOR_MESSAGE * ) y1BUS ) ) [ i0 ] . DATA . ActiveBeamID ; *
( ( real_T * ) ( ( char * ) y1 + 136 * i0 + 24 ) ) = ( (
PRESCAN_SCANNERSENSOR_MESSAGE * ) ( ( PRESCAN_SCANNERSENSOR_MESSAGE * ) y1BUS
) ) [ i0 ] . DATA . Range ; * ( ( real_T * ) ( ( char * ) y1 + 136 * i0 + 32
) ) = ( ( PRESCAN_SCANNERSENSOR_MESSAGE * ) ( ( PRESCAN_SCANNERSENSOR_MESSAGE
* ) y1BUS ) ) [ i0 ] . DATA . DopplerVelocity ; * ( ( real_T * ) ( ( char * )
y1 + 136 * i0 + 40 ) ) = ( ( PRESCAN_SCANNERSENSOR_MESSAGE * ) ( (
PRESCAN_SCANNERSENSOR_MESSAGE * ) y1BUS ) ) [ i0 ] . DATA . Theta ; * ( (
real_T * ) ( ( char * ) y1 + 136 * i0 + 48 ) ) = ( (
PRESCAN_SCANNERSENSOR_MESSAGE * ) ( ( PRESCAN_SCANNERSENSOR_MESSAGE * ) y1BUS
) ) [ i0 ] . DATA . Phi ; * ( ( uint32_T * ) ( ( char * ) y1 + 136 * i0 + 56
) ) = ( ( PRESCAN_SCANNERSENSOR_MESSAGE * ) ( ( PRESCAN_SCANNERSENSOR_MESSAGE
* ) y1BUS ) ) [ i0 ] . DATA . TargetID ; * ( ( uint32_T * ) ( ( char * ) y1 +
136 * i0 + 60 ) ) = ( ( PRESCAN_SCANNERSENSOR_MESSAGE * ) ( (
PRESCAN_SCANNERSENSOR_MESSAGE * ) y1BUS ) ) [ i0 ] . DATA . TargetTypeID ; *
( ( real_T * ) ( ( char * ) y1 + 136 * i0 + 64 ) ) = ( (
PRESCAN_SCANNERSENSOR_MESSAGE * ) ( ( PRESCAN_SCANNERSENSOR_MESSAGE * ) y1BUS
) ) [ i0 ] . DATA . EnergyLoss ; * ( ( real_T * ) ( ( char * ) y1 + 136 * i0
+ 72 ) ) = ( ( PRESCAN_SCANNERSENSOR_MESSAGE * ) ( (
PRESCAN_SCANNERSENSOR_MESSAGE * ) y1BUS ) ) [ i0 ] . DATA . Alpha ; * ( (
real_T * ) ( ( char * ) y1 + 136 * i0 + 80 ) ) = ( (
PRESCAN_SCANNERSENSOR_MESSAGE * ) ( ( PRESCAN_SCANNERSENSOR_MESSAGE * ) y1BUS
) ) [ i0 ] . DATA . Beta ; * ( ( real_T * ) ( ( char * ) y1 + 136 * i0 + 88 )
) = ( ( PRESCAN_SCANNERSENSOR_MESSAGE * ) ( ( PRESCAN_SCANNERSENSOR_MESSAGE *
) y1BUS ) ) [ i0 ] . DATA . DopplerVelocityTranslationX ; * ( ( real_T * ) (
( char * ) y1 + 136 * i0 + 96 ) ) = ( ( PRESCAN_SCANNERSENSOR_MESSAGE * ) ( (
PRESCAN_SCANNERSENSOR_MESSAGE * ) y1BUS ) ) [ i0 ] . DATA .
DopplerVelocityTranslationY ; * ( ( real_T * ) ( ( char * ) y1 + 136 * i0 +
104 ) ) = ( ( PRESCAN_SCANNERSENSOR_MESSAGE * ) ( (
PRESCAN_SCANNERSENSOR_MESSAGE * ) y1BUS ) ) [ i0 ] . DATA .
DopplerVelocityTranslationZ ; * ( ( real_T * ) ( ( char * ) y1 + 136 * i0 +
112 ) ) = ( ( PRESCAN_SCANNERSENSOR_MESSAGE * ) ( (
PRESCAN_SCANNERSENSOR_MESSAGE * ) y1BUS ) ) [ i0 ] . DATA .
DopplerVelocityRotationX ; * ( ( real_T * ) ( ( char * ) y1 + 136 * i0 + 120
) ) = ( ( PRESCAN_SCANNERSENSOR_MESSAGE * ) ( ( PRESCAN_SCANNERSENSOR_MESSAGE
* ) y1BUS ) ) [ i0 ] . DATA . DopplerVelocityRotationY ; * ( ( real_T * ) ( (
char * ) y1 + 136 * i0 + 128 ) ) = ( ( PRESCAN_SCANNERSENSOR_MESSAGE * ) ( (
PRESCAN_SCANNERSENSOR_MESSAGE * ) y1BUS ) ) [ i0 ] . DATA .
DopplerVelocityRotationZ ; } } } void sfun_TIS_wrapper_Terminate ( void * *
work1 ) { prescan_terminateFcn ( work1 ) ; }
