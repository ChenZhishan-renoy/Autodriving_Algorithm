#include <string.h>
#ifdef MATLAB_MEX_FILE
#include "tmwtypes.h"
#else
#include "rtwtypes.h"
#endif
#include "prescan_scenarioengine_data.h"
#include "prescan_SFunLibrary.h"
#include "prescan_CreateLogHandler.h"
#include "prescan_CreateErrorHandler.h"
#include "ModuleDLL.h"
void sfun_ScenarioEngine_wrapper_Start ( const char * uniqueName , void * *
work1 ) { * work1 = ( void * ) prescan_scenarioengine_create ( uniqueName ,
prescan_CreateLogHandler ( ) , prescan_CreateErrorHandler ( ( void * ) 0 , (
void * ) 0 ) , "void prescan_startFcn(void ** work1)" ,
"void prescan_outputFcn(void ** work1, double u1[1], double y1[1])" ) ;
setDataProviderGroup ( * work1 , "Experiment_1_cs_acc" ) ; setSampleTime ( *
work1 , 0.01 ) ; prescan_startFcn ( work1 ) ; } void
sfun_ScenarioEngine_wrapper_Output ( void * * work1 , const real_T * u1 ,
real_T * y1 ) { prescan_outputFcn ( work1 , ( real_T * ) ( u1 ) , y1 ) ; }
void sfun_ScenarioEngine_wrapper_Terminate ( void * * work1 ) {
prescan_terminateFcn ( work1 ) ; }
