#include <stdlib.h>
#include <string.h>
#ifdef MATLAB_MEX_FILE
#include "tmwtypes.h"
#else
#include "rtwtypes.h"
#endif
#include "prescan_protobufscalarreader_data.h"
#include "prescan_SFunLibrary.h"
#include "prescan_CreateLogHandler.h"
#include "prescan_CreateErrorHandler.h"
#include "ModuleDLL.h"
int sfun_ProtobufScalarReader_wrapper_allocmem ( void * * y1BUS , int_T
y1BUSWidth ) { * y1BUS = calloc ( sizeof ( PRESCAN_SCALARDATA ) , y1BUSWidth
) ; if ( * y1BUS == NULL ) return - 1 ; return 0 ; } int
sfun_ProtobufScalarReader_wrapper_freemem ( void * * y1BUS ) { if ( * y1BUS
!= NULL ) free ( * y1BUS ) ; * y1BUS = NULL ; return 0 ; } void
sfun_ProtobufScalarReader_wrapper_Start ( const char * uniqueName , void * *
work1 , const uint8_T * p1 , const uint8_T * p2 , const uint8_T * p3 ) { *
work1 = ( void * ) prescan_protobufscalarreader_create ( uniqueName ,
prescan_CreateLogHandler ( ) , prescan_CreateErrorHandler ( ( void * ) 0 , (
void * ) 0 ) ,
"void prescan_startFcn(void ** work1, uint8 p1[], uint8 p2[], uint8 p3[])" ,
"void prescan_outputFcn(void ** work1, PRESCAN_SCALARDATA y1[1])" ) ;
setDataProviderGroup ( * work1 , "Experiment_1_cs_acc" ) ; setSampleTime ( *
work1 , 0.01 ) ; prescan_startFcn ( work1 , ( uint8_T * ) ( p1 ) , ( uint8_T
* ) ( p2 ) , ( uint8_T * ) ( p3 ) ) ; } void
sfun_ProtobufScalarReader_wrapper_Output ( void * * work1 , void * y1 , void
* y1BUS ) { prescan_outputFcn ( work1 , ( PRESCAN_SCALARDATA * ) y1BUS ) ; *
( ( real_T * ) ( ( char * ) y1 ) ) = ( * ( PRESCAN_SCALARDATA * ) y1BUS ) .
value ; } void sfun_ProtobufScalarReader_wrapper_Terminate ( void * * work1 )
{ prescan_terminateFcn ( work1 ) ; }
