#include <math.h>
#include "Experiment_1_cs_acc.h"
#include "Experiment_1_cs_acc_private.h"
#include <stdio.h>
#include "slexec_vm_simstruct_bridge.h"
#include "slexec_vm_zc_functions.h"
#include "slexec_vm_lookup_functions.h"
#include "slsv_diagnostic_codegen_c_api.h"
#include "simtarget/slSimTgtMdlrefSfcnBridge.h"
#include "simstruc.h"
#include "fixedpoint.h"
#define Experiment_1_cs_period (0.01)
#define CodeFormat S-Function
#define AccDefine1 Accelerator_S-Function
#include "simtarget/slAccSfcnBridge.h"
void Experiment_1_cs_acc_BINARYSEARCH_real_T ( uint32_T * piLeft , uint32_T *
piRght , real_T u , const real_T * pData , uint32_T iHi ) { * piLeft = 0U ; *
piRght = iHi ; if ( u <= pData [ 0 ] ) { * piRght = 0U ; } else if ( u >=
pData [ iHi ] ) { * piLeft = iHi ; } else { uint32_T i ; while ( ( * piRght -
* piLeft ) > 1U ) { i = ( * piLeft + * piRght ) >> 1 ; if ( u < pData [ i ] )
{ * piRght = i ; } else { * piLeft = i ; } } } } void
Experiment_1_cs_acc_LookUp_real_T_real_T ( real_T * pY , const real_T *
pYData , real_T u , const real_T * pUData , uint32_T iHi ) { uint32_T iLeft ;
uint32_T iRght ; Experiment_1_cs_acc_BINARYSEARCH_real_T ( & ( iLeft ) , & (
iRght ) , u , pUData , iHi ) ; { real_T lambda ; if ( pUData [ iRght ] >
pUData [ iLeft ] ) { real_T num ; real_T den ; den = pUData [ iRght ] ; den
-= pUData [ iLeft ] ; num = u ; num -= pUData [ iLeft ] ; lambda = num / den
; } else { lambda = 0.0 ; } { real_T yLeftCast ; real_T yRghtCast ; yLeftCast
= pYData [ iLeft ] ; yRghtCast = pYData [ iRght ] ; yLeftCast += lambda * (
yRghtCast - yLeftCast ) ; ( * pY ) = yLeftCast ; } } } void
Experiment_1_cs_acc_Look2D_real_T_real_T_real_T ( real_T * pY , const real_T
* pYData , real_T u0 , const real_T * pU0Data , uint32_T iHiU0 , real_T u1 ,
const real_T * pU1Data , uint32_T iHiU1 ) { uint32_T iLeftU0 , iRghtU0 ,
iLeftU1 , iRghtU1 ; Experiment_1_cs_acc_BINARYSEARCH_real_T ( & ( iLeftU0 ) ,
& ( iRghtU0 ) , u0 , pU0Data , iHiU0 ) ;
Experiment_1_cs_acc_BINARYSEARCH_real_T ( & ( iLeftU1 ) , & ( iRghtU1 ) , u1
, pU1Data , iHiU1 ) ; { real_T u0Left = pU0Data [ iLeftU0 ] ; real_T u0Rght =
pU0Data [ iRghtU0 ] ; real_T u1Left = pU1Data [ iLeftU1 ] ; real_T u1Rght =
pU1Data [ iRghtU1 ] ; real_T yTemp ; real_T yLeftLeft ; real_T yLeftRght ;
real_T yRghtLeft ; real_T yRghtRght ; real_T u1Lambda ; real_T u0Lambda ; if
( u1Rght > u1Left ) { real_T num ; real_T den ; den = u1Rght ; den -= u1Left
; num = u1 ; num -= u1Left ; u1Lambda = num / den ; } else { u1Lambda = 0.0 ;
} if ( u0Rght > u0Left ) { real_T num ; real_T den ; den = u0Rght ; den -=
u0Left ; num = u0 ; num -= u0Left ; u0Lambda = num / den ; } else { u0Lambda
= 0.0 ; } iHiU0 ++ ; iLeftU1 *= iHiU0 ; iRghtU1 *= iHiU0 ; yRghtLeft = pYData
[ ( iRghtU0 + iLeftU1 ) ] ; yRghtRght = pYData [ ( iRghtU0 + iRghtU1 ) ] ;
yLeftLeft = pYData [ ( iLeftU0 + iLeftU1 ) ] ; yLeftRght = pYData [ ( iLeftU0
+ iRghtU1 ) ] ; { real_T yLeftCast ; real_T yRghtCast ; yLeftCast = yLeftLeft
; yRghtCast = yLeftRght ; yLeftCast += u1Lambda * ( yRghtCast - yLeftCast ) ;
( * pY ) = yLeftCast ; } { real_T yLeftCast ; real_T yRghtCast ; yLeftCast =
yRghtLeft ; yRghtCast = yRghtRght ; yLeftCast += u1Lambda * ( yRghtCast -
yLeftCast ) ; yTemp = yLeftCast ; } { real_T yLeftCast ; real_T yRghtCast ;
yLeftCast = ( * pY ) ; yRghtCast = yTemp ; yLeftCast += u0Lambda * (
yRghtCast - yLeftCast ) ; ( * pY ) = yLeftCast ; } } } void rt_ssGetBlockPath
( SimStruct * S , int_T sysIdx , int_T blkIdx , char_T * * path ) {
_ssGetBlockPath ( S , sysIdx , blkIdx , path ) ; } void rt_ssSet_slErrMsg (
void * S , void * diag ) { SimStruct * castedS = ( SimStruct * ) S ; if ( !
_ssIsErrorStatusAslErrMsg ( castedS ) ) { _ssSet_slErrMsg ( castedS , diag )
; } else { _ssDiscardDiagnostic ( castedS , diag ) ; } } void
rt_ssReportDiagnosticAsWarning ( void * S , void * diag ) {
_ssReportDiagnosticAsWarning ( ( SimStruct * ) S , diag ) ; } void
rt_ssReportDiagnosticAsInfo ( void * S , void * diag ) {
_ssReportDiagnosticAsInfo ( ( SimStruct * ) S , diag ) ; } void
Experiment_1_cs_IfActionSubsystem ( SimStruct * S , real_T rtu_In1 , real_T *
rty_Out1 ) { * rty_Out1 = rtu_In1 ; } void
Experiment_1_cs_IfActionSubsystem_Term ( SimStruct * const S ) { } void
Experiment_1_cs_IfActionNeutral ( SimStruct * S , real_T rtu_In1 , real_T *
rty_Out1 ) { * rty_Out1 = rtu_In1 ; } void
Experiment_1_cs_IfActionNeutral_Term ( SimStruct * const S ) { } void
Experiment_1_cs_TIS_1_StandardCoh_Demux_Init ( SimStruct * S ,
DW_TIS_1_StandardCoh_Demux_Experiment_1_cs_T * localDW ,
P_TIS_1_StandardCoh_Demux_Experiment_1_cs_T * localP ) { memcpy ( & localDW
-> Previousvector_PreviousInput_j [ 0 ] , & localP -> P_4 [ 0 ] , sizeof (
uint32_T ) << 5U ) ; memcpy ( & localDW -> Previousvector_PreviousInput [ 0 ]
, & localP -> P_0 [ 0 ] , sizeof ( real_T ) << 5U ) ; memcpy ( & localDW ->
Previousvector_PreviousInput_l [ 0 ] , & localP -> P_1 [ 0 ] , sizeof (
real_T ) << 5U ) ; memcpy ( & localDW -> Previousvector_PreviousInput_b [ 0 ]
, & localP -> P_2 [ 0 ] , sizeof ( real_T ) << 5U ) ; } void
Experiment_1_cs_TIS_1_StandardCoh_Demux ( SimStruct * S , const
PRESCAN_SCANNERSENSOR_MESSAGE rtu_TIS [ 32 ] ,
B_TIS_1_StandardCoh_Demux_Experiment_1_cs_T * localB ,
DW_TIS_1_StandardCoh_Demux_Experiment_1_cs_T * localDW ,
P_TIS_1_StandardCoh_Demux_Experiment_1_cs_T * localP ) {
PRESCAN_SCANNERSENSOR_MESSAGE expl_temp ; int32_T i ; int32_T i_0 ;
ssSetBlockStateForSolverChangedAtMajorStep ( S ) ; memcpy ( & localDW ->
Previousvector_PreviousInput_j [ 0 ] , & localP -> P_4 [ 0 ] , sizeof (
uint32_T ) << 5U ) ; memcpy ( & localDW -> Previousvector_PreviousInput [ 0 ]
, & localP -> P_0 [ 0 ] , sizeof ( real_T ) << 5U ) ; memcpy ( & localDW ->
Previousvector_PreviousInput_l [ 0 ] , & localP -> P_1 [ 0 ] , sizeof (
real_T ) << 5U ) ; memcpy ( & localDW -> Previousvector_PreviousInput_b [ 0 ]
, & localP -> P_2 [ 0 ] , sizeof ( real_T ) << 5U ) ; for ( i = 0 ; i <
localP -> P_3 ; i ++ ) { expl_temp = rtu_TIS [ i ] ; if ( i + 1 == 1 ) {
memcpy ( & localB -> B_23_3_0 [ 0 ] , & localDW ->
Previousvector_PreviousInput_j [ 0 ] , sizeof ( uint32_T ) << 5U ) ; } localB
-> B_23_3_0 [ i ] = expl_temp . DATA . TargetID ; for ( i_0 = 0 ; i_0 < 32 ;
i_0 ++ ) { localB -> B_23_4_0 [ i_0 ] = localB -> B_23_3_0 [ i_0 ] ; if ( i +
1 == 1 ) { localB -> B_23_6_0 [ i_0 ] = localDW ->
Previousvector_PreviousInput [ i_0 ] ; localB -> B_23_8_0 [ i_0 ] = localDW
-> Previousvector_PreviousInput_l [ i_0 ] ; localB -> B_23_10_0 [ i_0 ] =
localDW -> Previousvector_PreviousInput_b [ i_0 ] ; } } localB -> B_23_6_0 [
i ] = expl_temp . DATA . Range ; localB -> B_23_8_0 [ i ] = expl_temp . DATA
. DopplerVelocity ; localB -> B_23_10_0 [ i ] = expl_temp . DATA . Theta ;
memcpy ( & localDW -> Previousvector_PreviousInput_j [ 0 ] , & localB ->
B_23_3_0 [ 0 ] , sizeof ( uint32_T ) << 5U ) ; memcpy ( & localDW ->
Previousvector_PreviousInput [ 0 ] , & localB -> B_23_6_0 [ 0 ] , sizeof (
real_T ) << 5U ) ; memcpy ( & localDW -> Previousvector_PreviousInput_l [ 0 ]
, & localB -> B_23_8_0 [ 0 ] , sizeof ( real_T ) << 5U ) ; memcpy ( & localDW
-> Previousvector_PreviousInput_b [ 0 ] , & localB -> B_23_10_0 [ 0 ] ,
sizeof ( real_T ) << 5U ) ; } } void
Experiment_1_cs_TIS_1_StandardCoh_Demux_Term ( SimStruct * const S ) { }
static void mdlOutputs ( SimStruct * S , int_T tid ) {
PRESCAN_COLLISIONDETECTION_MESSAGE B_27_377_0 ; PRESCAN_SYNCHRONIZEDATA
B_27_183_0 ; real_T B_27_118_0 ; real_T B_27_133_0 ; real_T B_27_181_0 ;
real_T B_27_258_0 ; real_T B_27_263_0 ; real_T B_27_286_0 ; real_T B_27_311_0
; real_T B_27_320_0 ; real_T B_27_348_0 ; real_T B_27_348_1 ;
PRESCAN_TERMINATORDATA B_27_382_0 ; PRESCAN_CONTROLLERDATA B_27_0_0 ; uint8_T
B_27_115_0 ; uint8_T B_27_131_0 ; B_Experiment_1_cs_T * _rtB ;
DW_Experiment_1_cs_T * _rtDW ; PRESCAN_STATEACTUATORDATA rtb_B_27_178_0 ;
PRESCAN_XYZ_DATA rtb_B_27_336_0 ; P_Experiment_1_cs_T * _rtP ;
PrevZCX_Experiment_1_cs_T * _rtZCE ; X_Experiment_1_cs_T * _rtX ; real_T
B_27_32_0_idx_1 ; real_T B_27_3_0_idx_0 ; real_T B_27_3_0_idx_1 ; real_T
B_27_3_0_idx_2 ; real_T B_27_7_0_idx_0 ; real_T B_27_7_0_idx_1 ; real_T
B_27_7_0_idx_2 ; real_T rtb_B_22_5_0 ; real_T rtb_B_22_6_0 ; real_T
rtb_B_22_7_0 ; real_T rtb_B_27_110_0 ; real_T rtb_B_27_127_0 ; real_T
rtb_B_27_136_0 ; real_T rtb_B_27_142_0 ; real_T rtb_B_27_190_0 ; real_T
rtb_B_27_28_0 ; real_T rtb_B_27_309_0 ; real_T rtb_B_27_54_0 ; real_T
rtb_B_27_59_0 ; real_T rtb_B_27_64_0 ; real_T rtb_B_27_67_0 ; real_T
rtb_B_27_70_0 ; real_T rtb_B_27_73_0 ; real_T rtb_B_27_74_0 ; real_T
rtb_B_27_75_0 ; real_T rtb_B_27_77_0 ; real_T rtb_B_27_80_0 ; int32_T isHit ;
int8_T rtAction ; int8_T rtPrevAction ; boolean_T rtb_B_27_195_0 ; boolean_T
rtb_B_27_204_0 ; ZCEventType zcEvent ; _rtDW = ( ( DW_Experiment_1_cs_T * )
ssGetRootDWork ( S ) ) ; _rtZCE = ( ( PrevZCX_Experiment_1_cs_T * )
_ssGetPrevZCSigState ( S ) ) ; _rtX = ( ( X_Experiment_1_cs_T * )
ssGetContStates ( S ) ) ; _rtP = ( ( P_Experiment_1_cs_T * ) ssGetModelRtp (
S ) ) ; _rtB = ( ( B_Experiment_1_cs_T * ) _ssGetModelBlockIO ( S ) ) ; isHit
= ssIsSampleHit ( S , 1 , 0 ) ; if ( isHit != 0 ) {
sfun_Controller_wrapper_Output ( & _rtDW -> sfun_Controller_PWORK [ 0 ] , &
B_27_0_0 , _rtDW -> sfun_Controller_PWORK [ 1 ] ) ; } _rtB -> B_27_1_0 [ 0 ]
= _rtX -> Integrator_CSTATE [ 0 ] ; _rtB -> B_27_1_0 [ 1 ] = _rtX ->
Integrator_CSTATE [ 1 ] ; _rtB -> B_27_1_0 [ 2 ] = _rtX -> Integrator_CSTATE
[ 2 ] ; isHit = ssIsSampleHit ( S , 1 , 0 ) ; if ( isHit != 0 ) {
B_27_3_0_idx_0 = _rtP -> P_55 * _rtB -> B_27_35_0 ; B_27_3_0_idx_1 = _rtP ->
P_55 * _rtB -> B_27_35_0 ; B_27_3_0_idx_2 = _rtP -> P_55 * _rtP -> P_54 ;
B_27_7_0_idx_0 = ( ( ( muDoubleScalarCos ( B_27_3_0_idx_2 ) *
muDoubleScalarSin ( B_27_3_0_idx_1 ) * muDoubleScalarSin ( B_27_3_0_idx_0 ) -
muDoubleScalarSin ( B_27_3_0_idx_2 ) * muDoubleScalarCos ( B_27_3_0_idx_0 ) )
* _rtB -> B_27_1_0 [ 1 ] + muDoubleScalarCos ( B_27_3_0_idx_2 ) *
muDoubleScalarCos ( B_27_3_0_idx_1 ) * _rtB -> B_27_1_0 [ 0 ] ) + (
muDoubleScalarCos ( B_27_3_0_idx_2 ) * muDoubleScalarSin ( B_27_3_0_idx_1 ) *
muDoubleScalarCos ( B_27_3_0_idx_0 ) + muDoubleScalarSin ( B_27_3_0_idx_2 ) *
muDoubleScalarSin ( B_27_3_0_idx_0 ) ) * _rtB -> B_27_1_0 [ 2 ] ) + _rtP ->
P_56 ; B_27_7_0_idx_1 = ( ( ( muDoubleScalarSin ( B_27_3_0_idx_2 ) *
muDoubleScalarSin ( B_27_3_0_idx_1 ) * muDoubleScalarSin ( B_27_3_0_idx_0 ) +
muDoubleScalarCos ( B_27_3_0_idx_2 ) * muDoubleScalarCos ( B_27_3_0_idx_0 ) )
* _rtB -> B_27_1_0 [ 1 ] + muDoubleScalarSin ( B_27_3_0_idx_2 ) *
muDoubleScalarCos ( B_27_3_0_idx_1 ) * _rtB -> B_27_1_0 [ 0 ] ) + (
muDoubleScalarSin ( B_27_3_0_idx_2 ) * muDoubleScalarSin ( B_27_3_0_idx_1 ) *
muDoubleScalarCos ( B_27_3_0_idx_0 ) - muDoubleScalarCos ( B_27_3_0_idx_2 ) *
muDoubleScalarSin ( B_27_3_0_idx_0 ) ) * _rtB -> B_27_1_0 [ 2 ] ) + _rtP ->
P_57 ; B_27_7_0_idx_2 = ( ( muDoubleScalarCos ( B_27_3_0_idx_1 ) *
muDoubleScalarSin ( B_27_3_0_idx_0 ) * _rtB -> B_27_1_0 [ 1 ] + _rtB ->
B_27_1_0 [ 0 ] * - muDoubleScalarSin ( B_27_3_0_idx_1 ) ) + muDoubleScalarCos
( B_27_3_0_idx_1 ) * muDoubleScalarCos ( B_27_3_0_idx_0 ) * _rtB -> B_27_1_0
[ 2 ] ) + _rtP -> P_58 ; _rtB -> B_27_23_0 = _rtDW -> Memory1_PreviousInput ;
sfun_ProtobufScalarReader_wrapper_Output ( & _rtDW -> sfun_PWORK [ 0 ] , &
_rtB -> B_27_24_0_g , _rtDW -> sfun_PWORK [ 1 ] ) ; } if ( ssGetTaskTime ( S
, 0 ) < _rtP -> P_60 ) { B_27_32_0_idx_1 = _rtP -> P_61 ; } else {
B_27_32_0_idx_1 = _rtP -> P_62 ; } _rtB -> B_27_26_0 = _rtB -> B_27_24_0_g .
value * B_27_32_0_idx_1 ; if ( ssIsMajorTimeStep ( S ) != 0 ) {
rtb_B_27_204_0 = ( _rtDW -> Integrator_IWORK != 0 ) ; zcEvent = rt_ZCFcn (
ANY_ZERO_CROSSING , & _rtZCE -> Integrator_Reset_ZCE , _rtB -> B_27_23_0 ) ;
if ( ( _rtB -> B_27_23_0 != 0.0 ) || ( zcEvent != NO_ZCEVENT ) ||
rtb_B_27_204_0 ) { _rtX -> Integrator_CSTATE_g = _rtB -> B_27_26_0 ;
ssSetBlockStateForSolverChangedAtMajorStep ( S ) ; } _rtB -> B_27_27_0 = _rtX
-> Integrator_CSTATE_g ; } else { _rtB -> B_27_27_0 = _rtX ->
Integrator_CSTATE_g ; } rtb_B_27_28_0 = muDoubleScalarAbs ( _rtB -> B_27_27_0
) ; _rtB -> B_27_29_0 = ( rtb_B_27_28_0 == Experiment_1_cs_rtC ( S ) ->
B_27_6_0 ) ; if ( ssIsMajorTimeStep ( S ) != 0 ) { rtb_B_27_204_0 = ( ( (
_rtZCE -> Integrator_Reset_ZCE_m == 1 ) != ( int32_T ) _rtB -> B_27_29_0 ) &&
( _rtZCE -> Integrator_Reset_ZCE_m != 3 ) ) ; _rtZCE ->
Integrator_Reset_ZCE_m = _rtB -> B_27_29_0 ; if ( _rtB -> B_27_29_0 ||
rtb_B_27_204_0 ) { _rtX -> Integrator_CSTATE_l = _rtP -> P_63 ;
ssSetBlockStateForSolverChangedAtMajorStep ( S ) ; } _rtB -> B_27_30_0 = _rtX
-> Integrator_CSTATE_l ; } else { _rtB -> B_27_30_0 = _rtX ->
Integrator_CSTATE_l ; } _rtB -> B_27_31_0 = _rtX -> Integrator_CSTATE_j ;
_rtB -> B_27_33_0 = _rtX -> Integrator_CSTATE_d ; _rtB -> B_27_38_0 = ( (
muDoubleScalarCos ( _rtB -> B_27_33_0 ) * muDoubleScalarSin ( 0.0 ) *
muDoubleScalarSin ( 0.0 ) - muDoubleScalarSin ( _rtB -> B_27_33_0 ) *
muDoubleScalarCos ( 0.0 ) ) * _rtB -> B_27_30_0 + muDoubleScalarCos ( _rtB ->
B_27_33_0 ) * muDoubleScalarCos ( 0.0 ) * _rtB -> B_27_27_0 ) + (
muDoubleScalarCos ( _rtB -> B_27_33_0 ) * muDoubleScalarSin ( 0.0 ) *
muDoubleScalarCos ( 0.0 ) + muDoubleScalarSin ( _rtB -> B_27_33_0 ) *
muDoubleScalarSin ( 0.0 ) ) * _rtB -> B_27_31_0 ; _rtB -> B_27_43_0 = ( (
muDoubleScalarSin ( _rtB -> B_27_33_0 ) * muDoubleScalarSin ( 0.0 ) *
muDoubleScalarSin ( 0.0 ) + muDoubleScalarCos ( _rtB -> B_27_33_0 ) *
muDoubleScalarCos ( 0.0 ) ) * _rtB -> B_27_30_0 + muDoubleScalarSin ( _rtB ->
B_27_33_0 ) * muDoubleScalarCos ( 0.0 ) * _rtB -> B_27_27_0 ) + (
muDoubleScalarSin ( _rtB -> B_27_33_0 ) * muDoubleScalarSin ( 0.0 ) *
muDoubleScalarCos ( 0.0 ) - muDoubleScalarCos ( _rtB -> B_27_33_0 ) *
muDoubleScalarSin ( 0.0 ) ) * _rtB -> B_27_31_0 ; _rtB -> B_27_48_0 = (
muDoubleScalarCos ( 0.0 ) * muDoubleScalarSin ( 0.0 ) * _rtB -> B_27_30_0 +
_rtB -> B_27_27_0 * - muDoubleScalarSin ( 0.0 ) ) + muDoubleScalarCos ( 0.0 )
* muDoubleScalarCos ( 0.0 ) * _rtB -> B_27_31_0 ; isHit = ssIsSampleHit ( S ,
1 , 0 ) ; if ( isHit != 0 ) { rtb_B_27_54_0 = ( ( muDoubleScalarCos (
B_27_3_0_idx_2 ) * muDoubleScalarSin ( B_27_3_0_idx_1 ) * muDoubleScalarSin (
B_27_3_0_idx_0 ) - muDoubleScalarSin ( B_27_3_0_idx_2 ) * muDoubleScalarCos (
B_27_3_0_idx_0 ) ) * _rtB -> B_27_43_0 + muDoubleScalarCos ( B_27_3_0_idx_2 )
* muDoubleScalarCos ( B_27_3_0_idx_1 ) * _rtB -> B_27_38_0 ) + (
muDoubleScalarCos ( B_27_3_0_idx_2 ) * muDoubleScalarSin ( B_27_3_0_idx_1 ) *
muDoubleScalarCos ( B_27_3_0_idx_0 ) + muDoubleScalarSin ( B_27_3_0_idx_2 ) *
muDoubleScalarSin ( B_27_3_0_idx_0 ) ) * _rtB -> B_27_48_0 ; rtb_B_27_59_0 =
( ( muDoubleScalarSin ( B_27_3_0_idx_2 ) * muDoubleScalarSin ( B_27_3_0_idx_1
) * muDoubleScalarSin ( B_27_3_0_idx_0 ) + muDoubleScalarCos ( B_27_3_0_idx_2
) * muDoubleScalarCos ( B_27_3_0_idx_0 ) ) * _rtB -> B_27_43_0 +
muDoubleScalarSin ( B_27_3_0_idx_2 ) * muDoubleScalarCos ( B_27_3_0_idx_1 ) *
_rtB -> B_27_38_0 ) + ( muDoubleScalarSin ( B_27_3_0_idx_2 ) *
muDoubleScalarSin ( B_27_3_0_idx_1 ) * muDoubleScalarCos ( B_27_3_0_idx_0 ) -
muDoubleScalarCos ( B_27_3_0_idx_2 ) * muDoubleScalarSin ( B_27_3_0_idx_0 ) )
* _rtB -> B_27_48_0 ; rtb_B_27_64_0 = ( muDoubleScalarCos ( B_27_3_0_idx_1 )
* muDoubleScalarSin ( B_27_3_0_idx_0 ) * _rtB -> B_27_43_0 + _rtB ->
B_27_38_0 * - muDoubleScalarSin ( B_27_3_0_idx_1 ) ) + muDoubleScalarCos (
B_27_3_0_idx_1 ) * muDoubleScalarCos ( B_27_3_0_idx_0 ) * _rtB -> B_27_48_0 ;
_rtB -> B_27_65_0 = rtb_B_27_54_0 * _rtP -> P_66 ; rtb_B_27_67_0 = _rtB ->
B_27_65_0 - _rtDW -> UD_DSTATE ; _rtB -> B_27_68_0 = rtb_B_27_59_0 * _rtP ->
P_68 ; rtb_B_27_70_0 = _rtB -> B_27_68_0 - _rtDW -> UD_DSTATE_l ; _rtB ->
B_27_71_0 = rtb_B_27_64_0 * _rtP -> P_70 ; rtb_B_27_73_0 = _rtB -> B_27_71_0
- _rtDW -> UD_DSTATE_p ; } if ( ssIsMajorTimeStep ( S ) != 0 ) { if ( _rtX ->
Integrator_CSTATE_l4 >= _rtP -> P_73 ) { if ( _rtX -> Integrator_CSTATE_l4 !=
_rtP -> P_73 ) { _rtX -> Integrator_CSTATE_l4 = _rtP -> P_73 ;
ssSetBlockStateForSolverChangedAtMajorStep ( S ) ; } } else if ( ( _rtX ->
Integrator_CSTATE_l4 <= _rtP -> P_74 ) && ( _rtX -> Integrator_CSTATE_l4 !=
_rtP -> P_74 ) ) { _rtX -> Integrator_CSTATE_l4 = _rtP -> P_74 ;
ssSetBlockStateForSolverChangedAtMajorStep ( S ) ; } rtb_B_27_74_0 = _rtX ->
Integrator_CSTATE_l4 ; } else if ( _rtX -> Integrator_CSTATE_l4 >= _rtP ->
P_73 ) { rtb_B_27_74_0 = _rtP -> P_73 ; } else if ( _rtX ->
Integrator_CSTATE_l4 <= _rtP -> P_74 ) { rtb_B_27_74_0 = _rtP -> P_74 ; }
else { rtb_B_27_74_0 = _rtX -> Integrator_CSTATE_l4 ; } rtb_B_27_75_0 =
muDoubleScalarSign ( _rtB -> B_27_27_0 ) ; if ( ( int32_T ) _rtB -> B_27_24_0
== 1 ) { rtb_B_27_77_0 = rt_Lookup ( & _rtP -> P_11 [ 0 ] , 4 , _rtB ->
B_27_27_0 , & _rtP -> P_12 [ 0 ] ) ; } else { rtb_B_27_77_0 = _rtB ->
B_27_23_0_m ; } isHit = ssIsSampleHit ( S , 1 , 0 ) ; if ( isHit != 0 ) {
sfun_SelfSensor_wrapper_Output ( & _rtDW -> Sensor_PWORK [ 0 ] , & _rtB ->
B_27_78_0 , _rtDW -> Sensor_PWORK [ 1 ] ) ; rtb_B_27_80_0 = _rtP -> P_76 *
_rtB -> B_27_78_0 . OrientationYaw - _rtB -> B_27_56_0 ; _rtB -> B_27_86_0 =
( rtb_B_27_80_0 - muDoubleScalarFloor ( _rtP -> P_77 * rtb_B_27_80_0 ) * _rtP
-> P_78 ) * _rtP -> P_79 + _rtB -> B_27_57_0 ; _rtB -> B_27_87_0 = _rtP ->
P_80 * _rtB -> B_27_78_0 . Yaw_rate ; sfun_LMS_wrapper_Output ( & _rtDW ->
Sensor_PWORK_e [ 0 ] , & _rtB -> B_27_88_0 [ 0 ] , _rtDW -> Sensor_PWORK_e [
1 ] ) ; } isHit = ssIsSampleHit ( S , 2 , 0 ) ; if ( isHit != 0 ) {
sfun_TIS_wrapper_Output ( & _rtDW -> Sensor_PWORK_c [ 0 ] , & _rtB ->
B_27_89_0 [ 0 ] , _rtDW -> Sensor_PWORK_c [ 1 ] ) ;
Experiment_1_cs_TIS_1_StandardCoh_Demux ( S , _rtB -> B_27_89_0 , & _rtB ->
TIS_1_StandardCoh_Demux , & _rtDW -> TIS_1_StandardCoh_Demux , & _rtP ->
TIS_1_StandardCoh_Demux ) ; sfun_TIS_wrapper_Output ( & _rtDW ->
Sensor_PWORK_l [ 0 ] , & _rtB -> B_27_91_0 [ 0 ] , _rtDW -> Sensor_PWORK_l [
1 ] ) ; Experiment_1_cs_TIS_1_StandardCoh_Demux ( S , _rtB -> B_27_91_0 , &
_rtB -> TIS_2_StandardCoh_Demux , & _rtDW -> TIS_2_StandardCoh_Demux , & _rtP
-> TIS_2_StandardCoh_Demux ) ; } isHit = ssIsSampleHit ( S , 1 , 0 ) ; if (
isHit != 0 ) { _rtB -> B_27_94_0 = _rtP -> P_85 * _rtP -> P_84 ; if ( _rtDW
-> IC_FirstOutputTime ) { _rtDW -> IC_FirstOutputTime = false ; _rtB ->
B_27_96_0 = _rtP -> P_87 ; } else { _rtB -> B_27_96_0 = _rtDW ->
Memory_PreviousInput ; } if ( ( _rtB -> B_27_94_0 > 0.0 ) && ( _rtDW ->
DiscreteTimeIntegrator_PrevResetState <= 0 ) ) { _rtDW ->
DiscreteTimeIntegrator_DSTATE = _rtB -> B_27_96_0 ; } _rtB -> B_27_97_0 =
_rtDW -> DiscreteTimeIntegrator_DSTATE ; _rtB -> B_27_98_0 = _rtP -> P_89 *
_rtB -> B_27_97_0 ; if ( _rtDW -> Memory_PreviousInput_m != 0 ) {
B_27_32_0_idx_1 = _rtB -> B_27_24_0_g . value ; } else { B_27_32_0_idx_1 =
_rtDW -> Memory1_PreviousInput_o ; } rtb_B_27_80_0 = _rtB -> B_27_24_0_g .
value - B_27_32_0_idx_1 ; rtPrevAction = _rtDW -> if_ActiveSubsystem ; if (
ssIsMajorTimeStep ( S ) != 0 ) { rtAction = ( int8_T ) ! ( _rtB ->
B_27_24_0_g . value == 0.0 ) ; _rtDW -> if_ActiveSubsystem = rtAction ; }
else { rtAction = _rtDW -> if_ActiveSubsystem ; } if ( ( rtPrevAction !=
rtAction ) && ( rtPrevAction == 1 ) ) {
ssSetBlockStateForSolverChangedAtMajorStep ( S ) ; } switch ( rtAction ) {
case 0 : _rtB -> B_27_106_0 [ 0 ] = _rtP -> P_20 ; _rtB -> B_27_106_0 [ 1 ] =
_rtP -> P_21 ; _rtB -> B_27_106_0 [ 2 ] = _rtB -> B_27_53_0 ; if (
ssIsMajorTimeStep ( S ) != 0 ) { srUpdateBC ( _rtDW ->
IfDesiredVelocity0_SubsysRanBC_f ) ; } break ; case 1 : if ( rtAction !=
rtPrevAction ) { _rtDW -> DiscreteTimeIntegrator_DSTATE_b = _rtP -> P_24 ;
_rtDW -> Filter_DSTATE = _rtP -> P_27 ; if ( ssGetTaskTime ( S , 1 ) !=
ssGetTStart ( S ) ) { ssSetBlockStateForSolverChangedAtMajorStep ( S ) ; } }
_rtB -> B_22_4_0 = _rtP -> P_25 * rtb_B_27_80_0 - _rtDW -> Filter_DSTATE ;
rtb_B_22_5_0 = ( _rtP -> P_22 * rtb_B_27_80_0 + _rtDW ->
DiscreteTimeIntegrator_DSTATE_b ) + _rtB -> B_22_4_0 ; if ( rtb_B_22_5_0 >
_rtP -> P_28 ) { rtb_B_22_6_0 = _rtP -> P_28 ; } else if ( rtb_B_22_5_0 <
_rtP -> P_29 ) { rtb_B_22_6_0 = _rtP -> P_29 ; } else { rtb_B_22_6_0 =
rtb_B_22_5_0 ; } if ( rtb_B_22_6_0 > _rtP -> P_31 ) { rtb_B_22_7_0 =
rtb_B_22_6_0 - _rtP -> P_31 ; } else if ( rtb_B_22_6_0 >= _rtP -> P_30 ) {
rtb_B_22_7_0 = 0.0 ; } else { rtb_B_22_7_0 = rtb_B_22_6_0 - _rtP -> P_30 ; }
B_27_32_0_idx_1 = _rtP -> P_32 * rtb_B_22_7_0 * _rtP -> P_33 ; if (
B_27_32_0_idx_1 > _rtP -> P_34 ) { _rtB -> B_27_106_0 [ 1 ] = _rtP -> P_34 ;
} else if ( B_27_32_0_idx_1 < _rtP -> P_35 ) { _rtB -> B_27_106_0 [ 1 ] =
_rtP -> P_35 ; } else { _rtB -> B_27_106_0 [ 1 ] = B_27_32_0_idx_1 ; } if (
rtb_B_22_7_0 > _rtP -> P_36 ) { _rtB -> B_27_106_0 [ 0 ] = _rtP -> P_36 ; }
else if ( rtb_B_22_7_0 < _rtP -> P_37 ) { _rtB -> B_27_106_0 [ 0 ] = _rtP ->
P_37 ; } else { _rtB -> B_27_106_0 [ 0 ] = rtb_B_22_7_0 ; } _rtB -> B_22_15_0
= ( rtb_B_22_6_0 - rtb_B_22_5_0 ) * _rtP -> P_39 + _rtP -> P_38 *
rtb_B_27_80_0 ; _rtB -> B_27_106_0 [ 2 ] = _rtB -> B_27_54_0 ; if (
ssIsMajorTimeStep ( S ) != 0 ) { srUpdateBC ( _rtDW ->
IfDesiredVelocity0_SubsysRanBC ) ; } break ; } ssCallAccelRunBlock ( S , 18 ,
0 , SS_CALL_MDL_OUTPUTS ) ; } rtb_B_27_110_0 = rtb_B_27_75_0 * rtb_B_27_77_0
* _rtB -> B_18_0_1 * _rtP -> P_91 * _rtP -> P_92 ; _rtB -> B_27_111_0 = (
rtb_B_27_28_0 == Experiment_1_cs_rtC ( S ) -> B_27_7_0 ) ; if (
ssIsMajorTimeStep ( S ) != 0 ) { rtb_B_27_204_0 = ( ( ( _rtZCE ->
Integrator_Reset_ZCE_n == 1 ) != ( int32_T ) _rtB -> B_27_111_0 ) && ( _rtZCE
-> Integrator_Reset_ZCE_n != 3 ) ) ; _rtZCE -> Integrator_Reset_ZCE_n = _rtB
-> B_27_111_0 ; if ( _rtB -> B_27_111_0 || rtb_B_27_204_0 ) { _rtX ->
Integrator_CSTATE_k = _rtP -> P_93 ;
ssSetBlockStateForSolverChangedAtMajorStep ( S ) ; } if ( _rtX ->
Integrator_CSTATE_k >= _rtP -> P_94 ) { if ( _rtX -> Integrator_CSTATE_k !=
_rtP -> P_94 ) { _rtX -> Integrator_CSTATE_k = _rtP -> P_94 ;
ssSetBlockStateForSolverChangedAtMajorStep ( S ) ; } } else if ( ( _rtX ->
Integrator_CSTATE_k <= _rtP -> P_95 ) && ( _rtX -> Integrator_CSTATE_k !=
_rtP -> P_95 ) ) { _rtX -> Integrator_CSTATE_k = _rtP -> P_95 ;
ssSetBlockStateForSolverChangedAtMajorStep ( S ) ; } rtb_B_27_75_0 = _rtX ->
Integrator_CSTATE_k ; rtb_B_27_204_0 = ( ( ( _rtZCE -> Integrator_Reset_ZCE_l
== 1 ) != ( int32_T ) _rtB -> B_27_29_0 ) && ( _rtZCE ->
Integrator_Reset_ZCE_l != 3 ) ) ; _rtZCE -> Integrator_Reset_ZCE_l = _rtB ->
B_27_29_0 ; if ( _rtB -> B_27_29_0 || rtb_B_27_204_0 ) { _rtX ->
Integrator_CSTATE_b = _rtP -> P_96 ;
ssSetBlockStateForSolverChangedAtMajorStep ( S ) ; } _rtB -> B_27_113_0 =
_rtX -> Integrator_CSTATE_b ; } else { if ( _rtX -> Integrator_CSTATE_k >=
_rtP -> P_94 ) { rtb_B_27_75_0 = _rtP -> P_94 ; } else if ( _rtX ->
Integrator_CSTATE_k <= _rtP -> P_95 ) { rtb_B_27_75_0 = _rtP -> P_95 ; } else
{ rtb_B_27_75_0 = _rtX -> Integrator_CSTATE_k ; } _rtB -> B_27_113_0 = _rtX
-> Integrator_CSTATE_b ; } B_27_115_0 = ( uint8_T ) ( rtb_B_27_28_0 > _rtB ->
B_27_16_0 ) ; isHit = ssIsSampleHit ( S , 1 , 0 ) ; if ( ( isHit != 0 ) && (
ssIsMajorTimeStep ( S ) != 0 ) ) { if ( B_27_115_0 > 0 ) { if ( ! _rtDW ->
EnabledSubsystem_MODE_d ) { if ( ssGetTaskTime ( S , 1 ) != ssGetTStart ( S )
) { ssSetBlockStateForSolverChangedAtMajorStep ( S ) ; } _rtDW ->
EnabledSubsystem_MODE_d = true ; } } else if ( _rtDW ->
EnabledSubsystem_MODE_d ) { ssSetBlockStateForSolverChangedAtMajorStep ( S )
; _rtB -> B_3_0_0 = _rtP -> P_10 ; _rtDW -> EnabledSubsystem_MODE_d = false ;
} } if ( _rtDW -> EnabledSubsystem_MODE_d ) { _rtB -> B_3_0_0 = -
muDoubleScalarAtan ( ( _rtB -> B_27_113_0 * 1.3400000333786011 + _rtB ->
B_27_30_0 ) / rtb_B_27_28_0 ) ; if ( ssIsMajorTimeStep ( S ) != 0 ) {
srUpdateBC ( _rtDW -> EnabledSubsystem_SubsysRanBC_e ) ; } } rtb_B_27_77_0 =
_rtB -> B_3_0_0 + rtb_B_27_110_0 ; Experiment_1_cs_acc_LookUp_real_T_real_T (
& ( B_27_118_0 ) , _rtP -> P_98 , rtb_B_27_28_0 , _rtP -> P_97 , 1U ) ;
rtb_B_27_77_0 *= B_27_118_0 ; if ( _rtB -> B_27_17_0 >= _rtP -> P_99 ) {
B_27_32_0_idx_1 = rtb_B_27_75_0 ; } else { B_27_32_0_idx_1 = rtb_B_27_77_0 ;
} rtb_B_22_5_0 = _rtP -> P_100 * B_27_32_0_idx_1 ; if ( ssIsMajorTimeStep ( S
) != 0 ) { rtb_B_27_204_0 = ( ( ( _rtZCE -> Integrator_Reset_ZCE_d == 1 ) !=
( int32_T ) _rtB -> B_27_111_0 ) && ( _rtZCE -> Integrator_Reset_ZCE_d != 3 )
) ; _rtZCE -> Integrator_Reset_ZCE_d = _rtB -> B_27_111_0 ; if ( _rtB ->
B_27_111_0 || rtb_B_27_204_0 ) { _rtX -> Integrator_CSTATE_i = _rtP -> P_101
; ssSetBlockStateForSolverChangedAtMajorStep ( S ) ; } rtb_B_27_80_0 = _rtX
-> Integrator_CSTATE_i ; } else { rtb_B_27_80_0 = _rtX -> Integrator_CSTATE_i
; } isHit = ssIsSampleHit ( S , 1 , 0 ) ; if ( isHit != 0 ) { _rtB ->
B_27_123_0 = _rtDW -> algloop_PreviousInput ; } if ( _rtB -> B_27_18_0 >=
_rtP -> P_103 ) { B_27_32_0_idx_1 = rtb_B_27_80_0 ; } else { B_27_32_0_idx_1
= _rtB -> B_27_123_0 ; } rtb_B_27_127_0 = _rtP -> P_104 * B_27_32_0_idx_1 *
_rtB -> B_27_22_0 + rtb_B_22_5_0 ; _rtB -> B_27_128_0 = ( rtb_B_27_28_0 ==
Experiment_1_cs_rtC ( S ) -> B_27_8_0 ) ; if ( ssIsMajorTimeStep ( S ) != 0 )
{ rtb_B_27_204_0 = ( ( ( _rtZCE -> Integrator_Reset_ZCE_f == 1 ) != ( int32_T
) _rtB -> B_27_128_0 ) && ( _rtZCE -> Integrator_Reset_ZCE_f != 3 ) ) ;
_rtZCE -> Integrator_Reset_ZCE_f = _rtB -> B_27_128_0 ; if ( _rtB ->
B_27_128_0 || rtb_B_27_204_0 ) { _rtX -> Integrator_CSTATE_a = _rtP -> P_105
; ssSetBlockStateForSolverChangedAtMajorStep ( S ) ; } if ( _rtX ->
Integrator_CSTATE_a >= _rtP -> P_106 ) { if ( _rtX -> Integrator_CSTATE_a !=
_rtP -> P_106 ) { _rtX -> Integrator_CSTATE_a = _rtP -> P_106 ;
ssSetBlockStateForSolverChangedAtMajorStep ( S ) ; } } else if ( ( _rtX ->
Integrator_CSTATE_a <= _rtP -> P_107 ) && ( _rtX -> Integrator_CSTATE_a !=
_rtP -> P_107 ) ) { _rtX -> Integrator_CSTATE_a = _rtP -> P_107 ;
ssSetBlockStateForSolverChangedAtMajorStep ( S ) ; } rtb_B_22_5_0 = _rtX ->
Integrator_CSTATE_a ; } else if ( _rtX -> Integrator_CSTATE_a >= _rtP ->
P_106 ) { rtb_B_22_5_0 = _rtP -> P_106 ; } else if ( _rtX ->
Integrator_CSTATE_a <= _rtP -> P_107 ) { rtb_B_22_5_0 = _rtP -> P_107 ; }
else { rtb_B_22_5_0 = _rtX -> Integrator_CSTATE_a ; } B_27_131_0 = ( uint8_T
) ( rtb_B_27_28_0 > _rtB -> B_27_25_0 ) ; isHit = ssIsSampleHit ( S , 1 , 0 )
; if ( ( isHit != 0 ) && ( ssIsMajorTimeStep ( S ) != 0 ) ) { if ( B_27_131_0
> 0 ) { if ( ! _rtDW -> EnabledSubsystem_MODE ) { if ( ssGetTaskTime ( S , 1
) != ssGetTStart ( S ) ) { ssSetBlockStateForSolverChangedAtMajorStep ( S ) ;
} _rtDW -> EnabledSubsystem_MODE = true ; } } else if ( _rtDW ->
EnabledSubsystem_MODE ) { ssSetBlockStateForSolverChangedAtMajorStep ( S ) ;
_rtB -> B_5_0_0 = _rtP -> P_13 ; _rtDW -> EnabledSubsystem_MODE = false ; } }
if ( _rtDW -> EnabledSubsystem_MODE ) { _rtB -> B_5_0_0 = -
muDoubleScalarAtan ( ( _rtB -> B_27_30_0 - _rtB -> B_27_113_0 *
1.2690000534057617 ) / rtb_B_27_28_0 ) ; if ( ssIsMajorTimeStep ( S ) != 0 )
{ srUpdateBC ( _rtDW -> EnabledSubsystem_SubsysRanBC ) ; } }
Experiment_1_cs_acc_LookUp_real_T_real_T ( & ( B_27_133_0 ) , _rtP -> P_109 ,
rtb_B_27_28_0 , _rtP -> P_108 , 1U ) ; rtb_B_22_6_0 = _rtB -> B_5_0_0 *
B_27_133_0 ; if ( _rtB -> B_27_26_0_c >= _rtP -> P_110 ) { B_27_32_0_idx_1 =
rtb_B_22_5_0 ; } else { B_27_32_0_idx_1 = rtb_B_22_6_0 ; } rtb_B_27_136_0 =
_rtP -> P_111 * B_27_32_0_idx_1 ; if ( ssIsMajorTimeStep ( S ) != 0 ) {
rtb_B_27_204_0 = ( ( ( _rtZCE -> Integrator_Reset_ZCE_k == 1 ) != ( int32_T )
_rtB -> B_27_128_0 ) && ( _rtZCE -> Integrator_Reset_ZCE_k != 3 ) ) ; _rtZCE
-> Integrator_Reset_ZCE_k = _rtB -> B_27_128_0 ; if ( _rtB -> B_27_128_0 ||
rtb_B_27_204_0 ) { _rtX -> Integrator_CSTATE_e = _rtP -> P_112 ;
ssSetBlockStateForSolverChangedAtMajorStep ( S ) ; } rtb_B_22_7_0 = _rtX ->
Integrator_CSTATE_e ; } else { rtb_B_22_7_0 = _rtX -> Integrator_CSTATE_e ; }
isHit = ssIsSampleHit ( S , 1 , 0 ) ; if ( isHit != 0 ) { _rtB -> B_27_138_0
= _rtDW -> algloop_PreviousInput_m ; } if ( _rtB -> B_27_27_0_k >= _rtP ->
P_114 ) { B_27_32_0_idx_1 = rtb_B_22_7_0 ; } else { B_27_32_0_idx_1 = _rtB ->
B_27_138_0 ; } rtb_B_27_142_0 = _rtP -> P_115 * B_27_32_0_idx_1 * _rtB ->
B_27_31_0_c + rtb_B_27_136_0 ; rtb_B_27_136_0 = ( rtb_B_27_127_0 *
muDoubleScalarCos ( rtb_B_27_110_0 ) + rtb_B_27_142_0 ) * _rtP -> P_116 ; if
( ( int32_T ) _rtB -> B_27_12_0 == 1 ) { _rtB -> B_27_146_0 = rtb_B_27_74_0 ;
} else { _rtB -> B_27_146_0 = _rtP -> P_9 * muDoubleScalarAtan2 (
rtb_B_27_136_0 , _rtB -> B_27_13_0 ) ; } _rtB -> B_27_147_0 = _rtX ->
Integrator_CSTATE_jp ; isHit = ssIsSampleHit ( S , 1 , 0 ) ; if ( isHit != 0
) { B_27_3_0_idx_0 += _rtB -> B_27_44_0 ; B_27_3_0_idx_1 += _rtB ->
B_27_43_0_c ; B_27_3_0_idx_2 += _rtB -> B_27_33_0 ; B_27_32_0_idx_1 = ( _rtP
-> P_120 * _rtP -> P_119 + _rtB -> B_27_147_0 ) + B_27_3_0_idx_1 ;
B_27_3_0_idx_2 += _rtP -> P_120 * _rtB -> B_27_35_0 + _rtB -> B_27_45_0 ;
B_27_3_0_idx_0 = ( ( _rtP -> P_120 * _rtP -> P_118 + _rtB -> B_27_146_0 ) +
B_27_3_0_idx_0 ) * _rtP -> P_121 ; B_27_3_0_idx_0 -= muDoubleScalarFloor ( (
B_27_3_0_idx_0 + _rtB -> B_27_40_0 ) * _rtP -> P_122 ) * _rtP -> P_123 ; _rtB
-> B_27_162_0 = ( ( _rtB -> B_27_38_0_p <= B_27_3_0_idx_0 ) || (
B_27_3_0_idx_0 <= _rtB -> B_27_39_0 ) ) ; if ( ! _rtB -> B_27_162_0 ) {
B_27_3_0_idx_0 = _rtB -> B_27_42_0 ; } _rtB -> B_27_166_0 = ( ( _rtB ->
B_27_36_0 <= B_27_3_0_idx_0 ) || ( B_27_3_0_idx_0 <= _rtB -> B_27_37_0 ) ) ;
if ( ! _rtB -> B_27_166_0 ) { B_27_3_0_idx_0 = _rtB -> B_27_41_0 ; }
B_27_3_0_idx_0 *= _rtP -> P_124 ; _rtB -> B_27_169_0 = B_27_3_0_idx_0 * _rtP
-> P_125 ; _rtB -> B_27_172_0 = B_27_32_0_idx_1 * _rtP -> P_127 ; _rtB ->
B_27_175_0 = B_27_3_0_idx_2 * _rtP -> P_129 ; rtb_B_27_178_0 . PositionX =
B_27_7_0_idx_0 ; rtb_B_27_178_0 . PositionY = B_27_7_0_idx_1 ; rtb_B_27_178_0
. PositionZ = B_27_7_0_idx_2 ; rtb_B_27_178_0 . VelocityX = rtb_B_27_54_0 ;
rtb_B_27_178_0 . VelocityY = rtb_B_27_59_0 ; rtb_B_27_178_0 . VelocityZ =
rtb_B_27_64_0 ; rtb_B_27_178_0 . AccelerationX = rtb_B_27_67_0 ;
rtb_B_27_178_0 . AccelerationY = rtb_B_27_70_0 ; rtb_B_27_178_0 .
AccelerationZ = rtb_B_27_73_0 ; rtb_B_27_178_0 . OrientationRoll =
B_27_3_0_idx_0 ; rtb_B_27_178_0 . OrientationPitch = B_27_32_0_idx_1 ;
rtb_B_27_178_0 . OrientationYaw = B_27_3_0_idx_2 ; rtb_B_27_178_0 .
AngularVelocityRoll = _rtB -> B_27_169_0 - _rtDW -> UD_DSTATE_g ;
rtb_B_27_178_0 . AngularVelocityPitch = _rtB -> B_27_172_0 - _rtDW ->
UD_DSTATE_h ; rtb_B_27_178_0 . AngularVelocityYaw = _rtB -> B_27_175_0 -
_rtDW -> UD_DSTATE_k ; sfun_StateActuator_wrapper_Output ( & _rtDW ->
Actuator_PWORK [ 0 ] , & rtb_B_27_178_0 , _rtDW -> Actuator_PWORK [ 1 ] ) ; }
_rtB -> B_27_180_0 = ssGetT ( S ) ; isHit = ssIsSampleHit ( S , 1 , 0 ) ; if
( isHit != 0 ) { sfun_ScenarioEngine_wrapper_Output ( & _rtDW ->
sfun_ScenarioEngine1_PWORK , & _rtB -> B_27_180_0 , & B_27_181_0 ) ; if (
B_27_181_0 != 0.0 ) { ssSetStopRequested ( S , 1 ) ; }
sfun_Synchronizer_wrapper_Output ( & _rtDW -> sfun_Synchronizer_PWORK [ 0 ] ,
& B_27_183_0 , _rtDW -> sfun_Synchronizer_PWORK [ 1 ] ) ; if ( B_27_183_0 .
FederateStopped != 0.0 ) { ssSetStopRequested ( S , 1 ) ; }
ssCallAccelRunBlock ( S , 27 , 185 , SS_CALL_MDL_OUTPUTS ) ;
ssCallAccelRunBlock ( S , 19 , 0 , SS_CALL_MDL_OUTPUTS ) ; _rtB -> B_27_187_0
= _rtB -> B_19_0_1 + _rtB -> B_18_0_2 ; } isHit = ssIsSampleHit ( S , 1 , 0 )
; if ( isHit != 0 ) { if ( _rtB -> B_18_0_3 > _rtP -> P_132 ) {
B_27_32_0_idx_1 = _rtP -> P_132 ; } else if ( _rtB -> B_18_0_3 < _rtP ->
P_133 ) { B_27_32_0_idx_1 = _rtP -> P_133 ; } else { B_27_32_0_idx_1 = _rtB
-> B_18_0_3 ; } rtb_B_27_190_0 = _rtP -> P_134 * B_27_32_0_idx_1 ; _rtB ->
B_27_191_0 = _rtP -> P_135 * rtb_B_27_190_0 ; } rtb_B_27_59_0 = _rtP -> P_137
* _rtX -> Torsionaldamping_CSTATE ; isHit = ssIsSampleHit ( S , 1 , 0 ) ; if
( isHit != 0 ) { _rtB -> B_27_194_0 = muDoubleScalarAbs ( rtb_B_27_190_0 ) ;
} isHit = ssIsSampleHit ( S , 1 , 0 ) ; if ( isHit != 0 ) { _rtB ->
B_27_197_0 = ( _rtDW -> Memory_PreviousInput_g >= Experiment_1_cs_rtC ( S )
-> B_27_1_0 ) ; } isHit = ssIsSampleHit ( S , 1 , 0 ) ; if ( isHit != 0 ) {
_rtB -> B_27_200_0 = ( _rtDW -> Memory2_PreviousInput <= Experiment_1_cs_rtC
( S ) -> B_27_3_0 ) ; } rtb_B_27_204_0 = ( muDoubleScalarAbs ( rtb_B_27_59_0
) < _rtB -> B_27_194_0 ) ; rtb_B_27_195_0 = ( ( ( ( _rtB -> B_27_27_0 <=
Experiment_1_cs_rtC ( S ) -> B_27_0_0 ) && _rtB -> B_27_197_0 ) || ( ( _rtB
-> B_27_27_0 >= Experiment_1_cs_rtC ( S ) -> B_27_2_0 ) && _rtB -> B_27_200_0
) ) && rtb_B_27_204_0 ) ; rtb_B_27_204_0 = ! rtb_B_27_204_0 ; isHit =
ssIsSampleHit ( S , 1 , 0 ) ; if ( isHit != 0 ) { _rtB -> B_27_207_0 = _rtDW
-> DelayInput1_DSTATE_j ; } _rtB -> B_27_208_0 = ( uint8_T ) ( ( int32_T )
rtb_B_27_195_0 > ( int32_T ) Experiment_1_cs_rtC ( S ) -> B_27_4_0 ) ; isHit
= ssIsSampleHit ( S , 1 , 0 ) ; if ( isHit != 0 ) { _rtB -> B_27_209_0 =
_rtDW -> DelayInput1_DSTATE_h ; } _rtB -> B_27_210_0 = ( uint8_T ) ( (
int32_T ) rtb_B_27_204_0 > ( int32_T ) Experiment_1_cs_rtC ( S ) -> B_27_5_0
) ; if ( _rtP -> P_289 == 1 ) { rtb_B_27_204_0 = ( _rtB -> B_27_210_0 > _rtB
-> B_27_209_0 ) ; } isHit = ssIsSampleHit ( S , 1 , 0 ) ; if ( isHit != 0 ) {
_rtB -> B_27_213_0 = _rtDW -> UnitDelay_DSTATE ; } if ( rtb_B_27_204_0 ) {
_rtB -> B_27_215_0 = _rtB -> B_27_9_0 ; } else { if ( _rtP -> P_276 == 1 ) {
rtb_B_27_195_0 = ( _rtB -> B_27_208_0 > _rtB -> B_27_207_0 ) ; } if (
rtb_B_27_195_0 ) { _rtB -> B_27_215_0 = _rtB -> B_27_7_0 ; } else { _rtB ->
B_27_215_0 = _rtB -> B_27_213_0 ; } } if ( _rtB -> B_27_8_0 - _rtB ->
B_27_215_0 != 0.0 ) { B_27_32_0_idx_1 = _rtP -> P_1 * _rtB -> B_27_27_0 ;
rtb_B_27_190_0 = _rtP -> P_5 * _rtB -> B_27_27_0 ; if ( B_27_32_0_idx_1 >
_rtP -> P_2 ) { B_27_32_0_idx_1 = _rtP -> P_2 ; } else if ( B_27_32_0_idx_1 <
_rtP -> P_3 ) { B_27_32_0_idx_1 = _rtP -> P_3 ; } if ( rtb_B_27_190_0 > _rtP
-> P_6 ) { rtb_B_27_190_0 = _rtP -> P_6 ; } else if ( rtb_B_27_190_0 < _rtP
-> P_7 ) { rtb_B_27_190_0 = _rtP -> P_7 ; } _rtB -> B_27_218_0 = ( ( _rtP ->
P_0 * rtb_B_27_59_0 - ( 0.13139987504644082 * muDoubleScalarPower ( _rtB ->
B_27_27_0 , 2.0 ) + 58.204691592946062 ) * _rtP -> P_4 * muDoubleScalarSign (
B_27_32_0_idx_1 ) ) - _rtB -> B_27_191_0 * muDoubleScalarSign (
rtb_B_27_190_0 ) ) * _rtP -> P_8 ; } else { _rtB -> B_27_218_0 = _rtB ->
B_27_10_0 ; } _rtB -> B_27_220_0 = ( rtb_B_27_127_0 * 1.3400000333786011 *
muDoubleScalarCos ( rtb_B_27_110_0 ) - rtb_B_27_142_0 * 1.2690000534057617 )
* _rtP -> P_141 ; _rtB -> B_27_221_0 = rtb_B_27_136_0 - rtb_B_27_28_0 * _rtB
-> B_27_113_0 ; _rtB -> B_27_222_0 = _rtX -> Integrator_CSTATE_c ;
rtb_B_27_54_0 = ( ( _rtX -> Integrator_CSTATE_jg - 1.3400000333786011 * _rtB
-> B_27_147_0 ) - _rtB -> B_27_14_0 [ 0 ] ) * _rtP -> P_147 + ( ( _rtB ->
B_27_31_0 - 1.3400000333786011 * _rtB -> B_27_222_0 ) - _rtB -> B_27_14_0 [ 1
] ) * _rtP -> P_144 ; rtb_B_27_59_0 = ( ( 1.2690000534057617 * _rtB ->
B_27_147_0 + _rtX -> Integrator_CSTATE_jg ) - _rtB -> B_27_15_0 [ 0 ] ) *
_rtP -> P_149 + ( ( 1.2690000534057617 * _rtB -> B_27_222_0 + _rtB ->
B_27_31_0 ) - _rtB -> B_27_15_0 [ 1 ] ) * _rtP -> P_145 ; _rtB -> B_27_238_0
= ( ( _rtP -> P_148 * rtb_B_27_54_0 - _rtP -> P_146 * _rtB -> B_27_218_0 ) -
_rtP -> P_150 * rtb_B_27_59_0 ) * _rtP -> P_151 ; _rtB -> B_27_240_0 = ( (
0.0 - rtb_B_27_54_0 ) - rtb_B_27_59_0 ) * _rtP -> P_152 ; _rtB -> B_27_242_0
= _rtX -> Integrator_CSTATE_f ; _rtB -> B_27_255_0 = ( ( ( ( rtb_B_27_136_0 *
muDoubleScalarCos ( rtb_B_27_74_0 ) + muDoubleScalarSin ( rtb_B_27_74_0 ) *
_rtB -> B_27_11_0 ) + _rtB -> B_27_27_0 * _rtB -> B_27_113_0 *
muDoubleScalarCos ( rtb_B_27_74_0 ) ) * _rtP -> P_154 * _rtP -> P_155 -
rtb_B_27_74_0 * 3.0 * 93551.0 / 2.0 * 2.96184084900284 / 2.0 ) - _rtB ->
B_27_242_0 * 6.0 * 8604.0 / 2.0 * 2.96184084900284 / 2.0 ) /
943.48807498169094 ; rtb_B_27_54_0 = _rtP -> P_156 * _rtB -> B_27_27_0 * _rtP
-> P_157 ; isHit = ssIsSampleHit ( S , 1 , 0 ) ; if ( isHit != 0 ) {
B_27_258_0 = _rtDW -> ICgear1_PreviousInput ; if ( ssIsMajorTimeStep ( S ) !=
0 ) { if ( _rtB -> B_18_0_4 == 0 ) { rtAction = 0 ; } else if ( _rtB ->
B_18_0_4 < 0 ) { rtAction = 1 ; } else { rtAction = 2 ; } _rtDW ->
reverseneutralnormalgear_ActiveSubsystem = rtAction ; } else { rtAction =
_rtDW -> reverseneutralnormalgear_ActiveSubsystem ; } switch ( rtAction ) {
case 0 : Experiment_1_cs_IfActionNeutral ( S , _rtB -> B_27_33_0_b , &
B_27_263_0 ) ; if ( ssIsMajorTimeStep ( S ) != 0 ) { srUpdateBC ( _rtDW ->
IfActionNeutral . IfActionNeutral_SubsysRanBC ) ; } break ; case 1 :
Experiment_1_cs_IfActionNeutral ( S , _rtB -> B_27_34_0 , & B_27_263_0 ) ; if
( ssIsMajorTimeStep ( S ) != 0 ) { srUpdateBC ( _rtDW -> IfActionReverse .
IfActionNeutral_SubsysRanBC ) ; } break ; case 2 :
Experiment_1_cs_IfActionNeutral ( S , B_27_258_0 , & B_27_263_0 ) ; if (
ssIsMajorTimeStep ( S ) != 0 ) { srUpdateBC ( _rtDW -> IfActionNormal .
IfActionNeutral_SubsysRanBC ) ; } break ; } if ( ssIsMajorTimeStep ( S ) != 0
) { rtAction = 0 ; _rtDW -> If_ActiveSubsystem = 0 ; } else { rtAction =
_rtDW -> If_ActiveSubsystem ; } switch ( rtAction ) { case 0 :
Experiment_1_cs_IfActionSubsystem ( S , B_27_263_0 , & _rtB -> B_27_267_0 ) ;
if ( ssIsMajorTimeStep ( S ) != 0 ) { srUpdateBC ( _rtDW -> IfActionSubsystem
. IfActionSubsystem_SubsysRanBC ) ; } break ; case 1 :
Experiment_1_cs_IfActionSubsystem ( S , 0.0 , & _rtB -> B_27_267_0 ) ; if (
ssIsMajorTimeStep ( S ) != 0 ) { srUpdateBC ( _rtDW -> IfActionSubsystem1 .
IfActionSubsystem_SubsysRanBC ) ; } break ; } if ( _rtB -> B_27_267_0 !=
Experiment_1_cs_rtC ( S ) -> B_27_9_0 ) { _rtB -> B_27_269_0 = _rtB ->
B_27_48_0_f ; } else { _rtB -> B_27_269_0 = _rtB -> B_27_47_0 ; } } if (
ssIsMajorTimeStep ( S ) != 0 ) { if ( _rtX -> Integrator_CSTATE_kj >= _rtP ->
P_160 ) { if ( _rtX -> Integrator_CSTATE_kj != _rtP -> P_160 ) { _rtX ->
Integrator_CSTATE_kj = _rtP -> P_160 ;
ssSetBlockStateForSolverChangedAtMajorStep ( S ) ; } } else if ( ( _rtX ->
Integrator_CSTATE_kj <= _rtP -> P_161 ) && ( _rtX -> Integrator_CSTATE_kj !=
_rtP -> P_161 ) ) { _rtX -> Integrator_CSTATE_kj = _rtP -> P_161 ;
ssSetBlockStateForSolverChangedAtMajorStep ( S ) ; } rtb_B_27_74_0 = _rtX ->
Integrator_CSTATE_kj ; } else if ( _rtX -> Integrator_CSTATE_kj >= _rtP ->
P_160 ) { rtb_B_27_74_0 = _rtP -> P_160 ; } else if ( _rtX ->
Integrator_CSTATE_kj <= _rtP -> P_161 ) { rtb_B_27_74_0 = _rtP -> P_161 ; }
else { rtb_B_27_74_0 = _rtX -> Integrator_CSTATE_kj ; } rtb_B_27_74_0 *= _rtP
-> P_162 ; isHit = ssIsSampleHit ( S , 1 , 0 ) ; if ( isHit != 0 ) { _rtB ->
B_27_273_0 = rt_Lookup ( & _rtP -> P_164 [ 0 ] , 8 , _rtB -> B_27_267_0 , &
_rtP -> P_165 [ 0 ] ) ; } rtb_B_27_54_0 = muDoubleScalarAbs ( _rtB ->
B_27_273_0 * rtb_B_27_54_0 ) / rtb_B_27_74_0 ; rtb_B_27_59_0 =
muDoubleScalarPower ( _rtP -> P_163 * rtb_B_27_74_0 / rt_Lookup ( & _rtP ->
P_166 [ 0 ] , 21 , rtb_B_27_54_0 , & _rtP -> P_167 [ 0 ] ) , 2.0 ) ; if (
rtb_B_27_54_0 <= _rtB -> B_27_46_0 ) { rtb_B_27_54_0 = rtb_B_27_59_0 *
rt_Lookup ( & _rtP -> P_14 [ 0 ] , 22 , rtb_B_27_54_0 , & _rtP -> P_15 [ 0 ]
) ; } else { rtb_B_27_54_0 = ( rtb_B_27_54_0 - _rtB -> B_27_49_0 ) * _rtP ->
P_16 ; } B_27_286_0 = rt_Lookup ( & _rtP -> P_168 [ 0 ] , 101 , _rtB ->
B_27_269_0 * rtb_B_27_54_0 , & _rtP -> P_169 [ 0 ] ) * _rtB -> B_27_273_0 ;
if ( ssIsMajorTimeStep ( S ) != 0 ) { if ( _rtB -> B_27_267_0 == 0.0 ) {
rtAction = 0 ; } else if ( _rtB -> B_27_267_0 == - 1.0 ) { rtAction = 1 ; }
else { rtAction = 2 ; } _rtDW -> If_ActiveSubsystem_f = rtAction ; } else {
rtAction = _rtDW -> If_ActiveSubsystem_f ; } switch ( rtAction ) { case 0 :
isHit = ssIsSampleHit ( S , 1 , 0 ) ; if ( isHit != 0 ) { _rtB -> B_27_291_0
= _rtB -> B_27_50_0 ; } if ( ssIsMajorTimeStep ( S ) != 0 ) { srUpdateBC (
_rtDW -> IfActionNeutral_SubsysRanBC ) ; } break ; case 1 : _rtB ->
B_27_291_0 = _rtP -> P_17 * B_27_286_0 ; if ( ssIsMajorTimeStep ( S ) != 0 )
{ srUpdateBC ( _rtDW -> IfActionReverse_SubsysRanBC ) ; } break ; case 2 :
Experiment_1_cs_IfActionNeutral ( S , B_27_286_0 , & _rtB -> B_27_291_0 ) ;
if ( ssIsMajorTimeStep ( S ) != 0 ) { srUpdateBC ( _rtDW -> IfActionNormal_o
. IfActionNeutral_SubsysRanBC ) ; } break ; } _rtB -> B_27_292_0 = _rtP ->
P_170 * _rtB -> B_27_291_0 ; _rtB -> B_27_293_0 = ( rtb_B_27_77_0 -
rtb_B_27_75_0 ) / 0.65 * rtb_B_27_28_0 ; _rtB -> B_27_294_0 = _rtP -> P_171 *
_rtB -> B_27_146_0 ; _rtB -> B_27_295_0 = ( _rtB -> B_27_294_0 -
rtb_B_27_80_0 ) / 0.65 * rtb_B_27_28_0 ; _rtB -> B_27_296_0 [ 0 ] = _rtB ->
B_27_38_0 ; _rtB -> B_27_296_0 [ 1 ] = _rtB -> B_27_43_0 ; _rtB -> B_27_296_0
[ 2 ] = _rtB -> B_27_48_0 ; _rtB -> B_27_297_0 = ( rtb_B_22_6_0 -
rtb_B_22_5_0 ) / 0.65 * rtb_B_27_28_0 ; _rtB -> B_27_298_0 = _rtP -> P_172 *
_rtB -> B_27_146_0 ; _rtB -> B_27_299_0 = ( _rtB -> B_27_298_0 - rtb_B_22_7_0
) / 0.65 * rtb_B_27_28_0 ; rtb_B_27_75_0 = _rtP -> P_174 * _rtX ->
RateLimiter_CSTATE ; _rtB -> B_27_304_0 = ( rt_Lookup2D_Normal ( & _rtP ->
P_175 [ 0 ] , 10 , & _rtP -> P_176 [ 0 ] , 12 , & _rtP -> P_177 [ 0 ] ,
rtb_B_27_75_0 , rtb_B_27_74_0 ) - _rtB -> B_27_269_0 * rtb_B_27_59_0 ) * _rtP
-> P_178 ; isHit = ssIsSampleHit ( S , 1 , 0 ) ; if ( isHit != 0 ) {
rtb_B_27_309_0 = ( _rtDW -> Shift_Uptime_DSTATE - _rtDW ->
Shift_Downtime_DSTATE ) + _rtDW -> Memory_PreviousInput_e ; if ( B_27_263_0 >
_rtP -> P_182 ) { _rtB -> B_27_310_0 = _rtP -> P_182 ; } else if ( B_27_263_0
< _rtP -> P_183 ) { _rtB -> B_27_310_0 = _rtP -> P_183 ; } else { _rtB ->
B_27_310_0 = B_27_263_0 ; } Experiment_1_cs_acc_Look2D_real_T_real_T_real_T (
& ( B_27_311_0 ) , _rtP -> P_186 , _rtB -> B_27_187_0 , _rtP -> P_184 , 5U ,
_rtB -> B_27_310_0 , _rtP -> P_185 , 5U ) ; _rtB -> B_27_312_0 = _rtP ->
P_187 * B_27_311_0 ; } _rtB -> B_27_313_0 = ( _rtB -> B_27_27_0 <= _rtB ->
B_27_312_0 ) ; isHit = ssIsSampleHit ( S , 1 , 0 ) ; if ( isHit != 0 ) { _rtB
-> B_27_314_0 = _rtDW -> DelayInput1_DSTATE_o ; } _rtB -> B_27_316_0 = ( (
int32_T ) _rtB -> B_27_313_0 > ( int32_T ) _rtB -> B_27_314_0 ) ; isHit =
ssIsSampleHit ( S , 1 , 0 ) ; if ( isHit != 0 ) { _rtB -> B_27_319_0 = ( _rtB
-> B_27_310_0 > _rtDW -> DelayInput1_DSTATE ) ;
Experiment_1_cs_acc_Look2D_real_T_real_T_real_T ( & ( B_27_320_0 ) , _rtP ->
P_191 , _rtB -> B_27_187_0 , _rtP -> P_189 , 5U , _rtB -> B_27_310_0 , _rtP
-> P_190 , 5U ) ; _rtB -> B_27_321_0 = _rtP -> P_192 * B_27_320_0 ; } _rtB ->
B_27_322_0 = ( _rtB -> B_27_27_0 >= _rtB -> B_27_321_0 ) ; _rtB -> B_27_323_0
= _rtB -> B_27_322_0 ; if ( ssIsMajorTimeStep ( S ) != 0 ) { rtAction = (
int8_T ) ( ( ! ( _rtB -> B_27_319_0 == 1.0 ) ) || ( ! ( _rtB -> B_27_323_0 ==
1.0 ) ) ) ; _rtDW -> If_ActiveSubsystem_m = rtAction ; } else { rtAction =
_rtDW -> If_ActiveSubsystem_m ; } switch ( rtAction ) { case 0 : isHit =
ssIsSampleHit ( S , 1 , 0 ) ; if ( isHit != 0 ) { _rtB -> B_27_327_0 = _rtB
-> B_27_32_0 ; } if ( ssIsMajorTimeStep ( S ) != 0 ) { srUpdateBC ( _rtDW ->
IfV0higherofthefrom23shiftingvelocity_SubsysRanBC ) ; } break ; case 1 :
isHit = ssIsSampleHit ( S , 1 , 0 ) ; if ( isHit != 0 ) { _rtB -> B_9_0_0 =
_rtDW -> DelayInput1_DSTATE_jd ; } _rtB -> B_27_327_0 = ( ( int32_T ) _rtB ->
B_27_322_0 > ( int32_T ) _rtB -> B_9_0_0 ) ; if ( ssIsMajorTimeStep ( S ) !=
0 ) { srUpdateBC ( _rtDW -> Other_SubsysRanBC ) ; } break ; } isHit =
ssIsSampleHit ( S , 1 , 0 ) ; if ( isHit != 0 ) { if ( rtb_B_27_309_0 > _rtP
-> P_193 ) { _rtB -> B_27_328_0 = _rtP -> P_193 ; } else if ( rtb_B_27_309_0
< _rtP -> P_194 ) { _rtB -> B_27_328_0 = _rtP -> P_194 ; } else { _rtB ->
B_27_328_0 = rtb_B_27_309_0 ; } ssCallAccelRunBlock ( S , 27 , 329 ,
SS_CALL_MDL_OUTPUTS ) ; ssCallAccelRunBlock ( S , 27 , 330 ,
SS_CALL_MDL_OUTPUTS ) ; if ( _rtP -> P_195 > _rtP -> P_196 ) { _rtB ->
B_27_332_0 = _rtP -> P_196 ; } else if ( _rtP -> P_195 < _rtP -> P_197 ) {
_rtB -> B_27_332_0 = _rtP -> P_197 ; } else { _rtB -> B_27_332_0 = _rtP ->
P_195 ; } rtb_B_27_28_0 = _rtP -> P_198 * rtb_B_27_178_0 . OrientationYaw *
_rtP -> P_199 ; rtb_B_27_336_0 . X = rtb_B_27_178_0 . PositionX ;
rtb_B_27_336_0 . Y = rtb_B_27_178_0 . PositionY ; rtb_B_27_336_0 . Z = _rtP
-> P_200 * rtb_B_27_28_0 ; _rtB -> B_27_337_0 = _rtDW ->
Memory1_PreviousInput_i ; _rtB -> B_27_339_0 = _rtP -> P_203 * _rtP -> P_202
; _rtB -> B_27_340_0 = _rtDW -> Memory2_PreviousInput_m ; _rtB -> B_27_342_0
= _rtP -> P_205 * rtb_B_27_178_0 . AngularVelocityYaw * _rtP -> P_206 ; _rtB
-> B_27_343_0 = _rtP -> P_207 ; _rtB -> B_27_344_0 = _rtP -> P_208 ;
rtb_B_27_75_0 = muDoubleScalarMax ( _rtB -> B_27_337_0 * _rtB -> B_27_332_0 ,
_rtB -> B_27_332_0 * _rtB -> B_27_339_0 ) ; sfun_PathFollower_wrapper_Output
( & _rtDW -> SFunction_PWORK [ 0 ] , & rtb_B_27_336_0 , _rtDW ->
SFunction_PWORK [ 1 ] , & rtb_B_27_28_0 , & rtb_B_27_75_0 , ( ( const real_T
* ) & Experiment_1_cs_acc_RGND ) , & B_27_348_0 , & B_27_348_1 , & _rtB ->
B_27_348_2 [ 0 ] ) ; _rtB -> B_27_349_0 = _rtP -> P_210 ; _rtB -> B_27_350_0
= _rtP -> P_211 ; ssCallAccelRunBlock ( S , 20 , 0 , SS_CALL_MDL_OUTPUTS ) ;
rtb_B_27_28_0 = _rtP -> P_214 * _rtP -> P_212 ; rtb_B_27_75_0 = _rtP -> P_215
* _rtB -> B_20_0_1 * _rtB -> B_27_58_0 ; if ( rtb_B_27_75_0 >= _rtP -> P_212
) { rtb_B_27_75_0 = _rtP -> P_212 ; } if ( ! ( rtb_B_27_75_0 <= rtb_B_27_28_0
) ) { rtb_B_27_28_0 = rtb_B_27_75_0 ; } rtb_B_27_75_0 = rtb_B_27_28_0 - _rtDW
-> PrevY ; if ( rtb_B_27_75_0 > _rtP -> P_216 * Experiment_1_cs_period ) {
rtb_B_27_28_0 = _rtP -> P_216 * Experiment_1_cs_period + _rtDW -> PrevY ; }
else if ( rtb_B_27_75_0 < _rtP -> P_217 * Experiment_1_cs_period ) {
rtb_B_27_28_0 = _rtP -> P_217 * Experiment_1_cs_period + _rtDW -> PrevY ; }
_rtDW -> PrevY = rtb_B_27_28_0 ; if ( _rtP -> P_213 > _rtP -> P_219 ) {
B_27_32_0_idx_1 = _rtP -> P_219 ; } else if ( _rtP -> P_213 < _rtP -> P_220 )
{ B_27_32_0_idx_1 = _rtP -> P_220 ; } else { B_27_32_0_idx_1 = _rtP -> P_213
; } _rtB -> B_27_364_0 = ( rtb_B_27_28_0 - _rtB -> B_27_97_0 ) /
B_27_32_0_idx_1 ; _rtB -> B_27_365_0 = muDoubleScalarHypot ( rtb_B_27_178_0 .
VelocityX , rtb_B_27_178_0 . VelocityY ) ; _rtB -> B_27_371_0 = ( ( ! (
muDoubleScalarAbs ( _rtB -> B_27_365_0 - _rtB -> B_27_24_0_g . value ) > _rtB
-> B_27_51_0 ) ) || ( ! _rtDW -> First_PreviousInput ) ) ;
ssCallAccelRunBlock ( S , 27 , 372 , SS_CALL_MDL_OUTPUTS ) ;
sfun_CollisionDetection_wrapper_Output ( & _rtDW -> Sensor_PWORK_g [ 0 ] , &
B_27_377_0 , _rtDW -> Sensor_PWORK_g [ 1 ] ) ; _rtB -> B_27_378_0 =
B_27_377_0 . DATA . ObjectID1 ; _rtB -> B_27_379_0 = B_27_377_0 . DATA .
ObjectID2 ; _rtB -> B_27_380_0 = B_27_377_0 . HEADER . valid ;
ssCallAccelRunBlock ( S , 27 , 381 , SS_CALL_MDL_OUTPUTS ) ;
sfun_Terminator_wrapper_Output ( & _rtDW -> sfun_Terminator_PWORK [ 0 ] , &
B_27_382_0 , _rtDW -> sfun_Terminator_PWORK [ 1 ] ) ; } UNUSED_PARAMETER (
tid ) ; } static void mdlOutputsTID3 ( SimStruct * S , int_T tid ) {
B_Experiment_1_cs_T * _rtB ; P_Experiment_1_cs_T * _rtP ; _rtP = ( (
P_Experiment_1_cs_T * ) ssGetModelRtp ( S ) ) ; _rtB = ( (
B_Experiment_1_cs_T * ) _ssGetModelBlockIO ( S ) ) ; _rtB -> B_27_2_0 = _rtP
-> P_221 ; _rtB -> B_27_4_0 = _rtP -> P_222 ; _rtB -> B_27_5_0 = _rtP ->
P_223 ; _rtB -> B_27_7_0 = _rtP -> P_224 ; _rtB -> B_27_8_0 = _rtP -> P_225 ;
_rtB -> B_27_9_0 = _rtP -> P_226 ; _rtB -> B_27_10_0 = _rtP -> P_227 ; _rtB
-> B_27_11_0 = _rtP -> P_228 ; _rtB -> B_27_12_0 = _rtP -> P_229 ; _rtB ->
B_27_13_0 = _rtP -> P_230 ; _rtB -> B_27_14_0 [ 0 ] = _rtP -> P_231 [ 0 ] ;
_rtB -> B_27_15_0 [ 0 ] = _rtP -> P_232 [ 0 ] ; _rtB -> B_27_14_0 [ 1 ] =
_rtP -> P_231 [ 1 ] ; _rtB -> B_27_15_0 [ 1 ] = _rtP -> P_232 [ 1 ] ; _rtB ->
B_27_16_0 = _rtP -> P_233 ; _rtB -> B_27_17_0 = _rtP -> P_234 ; _rtB ->
B_27_18_0 = _rtP -> P_235 ; _rtB -> B_27_22_0 = ( _rtP -> P_236 == _rtP ->
P_237 ) ; _rtB -> B_27_23_0_m = _rtP -> P_238 ; _rtB -> B_27_24_0 = _rtP ->
P_239 ; _rtB -> B_27_25_0 = _rtP -> P_240 ; _rtB -> B_27_26_0_c = _rtP ->
P_241 ; _rtB -> B_27_27_0_k = _rtP -> P_242 ; _rtB -> B_27_31_0_c = ( _rtP ->
P_243 == _rtP -> P_244 ) ; _rtB -> B_27_32_0 = _rtP -> P_245 ; _rtB ->
B_27_33_0_b = _rtP -> P_246 ; _rtB -> B_27_34_0 = _rtP -> P_247 ; _rtB ->
B_27_35_0 = _rtP -> P_248 ; _rtB -> B_27_36_0 = _rtP -> P_249 ; _rtB ->
B_27_37_0 = _rtP -> P_250 ; _rtB -> B_27_38_0_p = _rtP -> P_251 ; _rtB ->
B_27_39_0 = _rtP -> P_252 ; _rtB -> B_27_40_0 = _rtP -> P_253 ; _rtB ->
B_27_41_0 = _rtP -> P_254 ; _rtB -> B_27_42_0 = _rtP -> P_255 ; _rtB ->
B_27_43_0_c = _rtP -> P_256 ; _rtB -> B_27_44_0 = _rtP -> P_257 ; _rtB ->
B_27_45_0 = _rtP -> P_258 ; _rtB -> B_27_46_0 = _rtP -> P_259 ; _rtB ->
B_27_47_0 = _rtP -> P_260 ; _rtB -> B_27_48_0_f = _rtP -> P_261 ; _rtB ->
B_27_49_0 = _rtP -> P_262 ; _rtB -> B_27_50_0 = _rtP -> P_263 ; _rtB ->
B_27_51_0 = _rtP -> P_264 ; _rtB -> B_27_52_0 = _rtP -> P_275 ; _rtB ->
B_27_53_0 = _rtP -> P_265 ; _rtB -> B_27_54_0 = _rtP -> P_266 ; _rtB ->
B_27_55_0 = _rtP -> P_290 ; _rtB -> B_27_56_0 = _rtP -> P_267 ; _rtB ->
B_27_57_0 = _rtP -> P_268 ; _rtB -> B_27_58_0 = _rtP -> P_269 ;
UNUSED_PARAMETER ( tid ) ; }
#define MDL_UPDATE
static void mdlUpdate ( SimStruct * S , int_T tid ) { B_Experiment_1_cs_T *
_rtB ; DW_Experiment_1_cs_T * _rtDW ; P_Experiment_1_cs_T * _rtP ; int32_T
isHit ; _rtDW = ( ( DW_Experiment_1_cs_T * ) ssGetRootDWork ( S ) ) ; _rtP =
( ( P_Experiment_1_cs_T * ) ssGetModelRtp ( S ) ) ; _rtB = ( (
B_Experiment_1_cs_T * ) _ssGetModelBlockIO ( S ) ) ; isHit = ssIsSampleHit (
S , 1 , 0 ) ; if ( isHit != 0 ) { _rtDW -> Memory1_PreviousInput = _rtB ->
B_27_215_0 ; } _rtDW -> Integrator_IWORK = 0 ; isHit = ssIsSampleHit ( S , 1
, 0 ) ; if ( isHit != 0 ) { _rtDW -> UD_DSTATE = _rtB -> B_27_65_0 ; _rtDW ->
UD_DSTATE_l = _rtB -> B_27_68_0 ; _rtDW -> UD_DSTATE_p = _rtB -> B_27_71_0 ;
_rtDW -> Memory_PreviousInput = _rtB -> B_27_97_0 ; _rtDW ->
DiscreteTimeIntegrator_DSTATE += _rtP -> P_88 * _rtB -> B_27_364_0 ; if (
_rtB -> B_27_94_0 > 0.0 ) { _rtDW -> DiscreteTimeIntegrator_PrevResetState =
1 ; } else if ( _rtB -> B_27_94_0 < 0.0 ) { _rtDW ->
DiscreteTimeIntegrator_PrevResetState = - 1 ; } else if ( _rtB -> B_27_94_0
== 0.0 ) { _rtDW -> DiscreteTimeIntegrator_PrevResetState = 0 ; } else {
_rtDW -> DiscreteTimeIntegrator_PrevResetState = 2 ; } _rtDW ->
Memory_PreviousInput_m = _rtB -> B_27_55_0 ; _rtDW -> Memory1_PreviousInput_o
= _rtB -> B_27_365_0 ; if ( _rtDW -> if_ActiveSubsystem == 1 ) { _rtDW ->
DiscreteTimeIntegrator_DSTATE_b += _rtP -> P_23 * _rtB -> B_22_15_0 ; _rtDW
-> Filter_DSTATE += _rtP -> P_26 * _rtB -> B_22_4_0 ; } _rtDW ->
algloop_PreviousInput = _rtB -> B_27_294_0 ; _rtDW -> algloop_PreviousInput_m
= _rtB -> B_27_298_0 ; _rtDW -> UD_DSTATE_g = _rtB -> B_27_169_0 ; _rtDW ->
UD_DSTATE_h = _rtB -> B_27_172_0 ; _rtDW -> UD_DSTATE_k = _rtB -> B_27_175_0
; _rtDW -> Memory_PreviousInput_g = _rtB -> B_27_27_0 ; _rtDW ->
Memory2_PreviousInput = _rtB -> B_27_27_0 ; _rtDW -> DelayInput1_DSTATE_j =
_rtB -> B_27_208_0 ; _rtDW -> DelayInput1_DSTATE_h = _rtB -> B_27_210_0 ;
_rtDW -> UnitDelay_DSTATE = _rtB -> B_27_215_0 ; _rtDW ->
ICgear1_PreviousInput = _rtB -> B_27_328_0 ; _rtDW -> Shift_Uptime_DSTATE =
_rtB -> B_27_327_0 ; _rtDW -> Shift_Downtime_DSTATE = _rtB -> B_27_316_0 ;
_rtDW -> Memory_PreviousInput_e = _rtB -> B_27_328_0 ; _rtDW ->
DelayInput1_DSTATE_o = _rtB -> B_27_313_0 ; _rtDW -> DelayInput1_DSTATE =
_rtB -> B_27_310_0 ; } if ( _rtDW -> If_ActiveSubsystem_m == 1 ) { isHit =
ssIsSampleHit ( S , 1 , 0 ) ; if ( isHit != 0 ) { _rtDW ->
DelayInput1_DSTATE_jd = _rtB -> B_27_322_0 ; } } isHit = ssIsSampleHit ( S ,
1 , 0 ) ; if ( isHit != 0 ) { _rtDW -> Memory1_PreviousInput_i = _rtB ->
B_27_27_0 ; _rtDW -> Memory2_PreviousInput_m = _rtB -> B_27_30_0 ; _rtDW ->
First_PreviousInput = _rtB -> B_27_52_0 ; } UNUSED_PARAMETER ( tid ) ; }
#define MDL_UPDATE
static void mdlUpdateTID3 ( SimStruct * S , int_T tid ) { UNUSED_PARAMETER (
tid ) ; }
#define MDL_DERIVATIVES
static void mdlDerivatives ( SimStruct * S ) { B_Experiment_1_cs_T * _rtB ;
P_Experiment_1_cs_T * _rtP ; XDis_Experiment_1_cs_T * _rtXdis ;
XDot_Experiment_1_cs_T * _rtXdot ; X_Experiment_1_cs_T * _rtX ; _rtXdis = ( (
XDis_Experiment_1_cs_T * ) ssGetContStateDisabled ( S ) ) ; _rtXdot = ( (
XDot_Experiment_1_cs_T * ) ssGetdX ( S ) ) ; _rtX = ( ( X_Experiment_1_cs_T *
) ssGetContStates ( S ) ) ; _rtP = ( ( P_Experiment_1_cs_T * ) ssGetModelRtp
( S ) ) ; _rtB = ( ( B_Experiment_1_cs_T * ) _ssGetModelBlockIO ( S ) ) ;
_rtXdot -> Integrator_CSTATE [ 0 ] = _rtB -> B_27_296_0 [ 0 ] ; _rtXdot ->
Integrator_CSTATE [ 1 ] = _rtB -> B_27_296_0 [ 1 ] ; _rtXdot ->
Integrator_CSTATE [ 2 ] = _rtB -> B_27_296_0 [ 2 ] ; if ( _rtXdis ->
Integrator_CSTATE_g ) { _rtXdot -> Integrator_CSTATE_g = 0.0 ; } else if (
_rtB -> B_27_23_0 != 0.0 ) { _rtXdot -> Integrator_CSTATE_g = 0.0 ; } else {
_rtXdot -> Integrator_CSTATE_g = _rtB -> B_27_218_0 ; } if ( _rtXdis ->
Integrator_CSTATE_l ) { _rtXdot -> Integrator_CSTATE_l = 0.0 ; } else if (
_rtB -> B_27_29_0 ) { _rtXdot -> Integrator_CSTATE_l = 0.0 ; } else { _rtXdot
-> Integrator_CSTATE_l = _rtB -> B_27_221_0 ; } _rtXdot ->
Integrator_CSTATE_j = _rtB -> B_27_240_0 ; _rtXdot -> Integrator_CSTATE_d =
_rtB -> B_27_113_0 ; if ( ( ( _rtX -> Integrator_CSTATE_l4 > _rtP -> P_74 )
&& ( _rtX -> Integrator_CSTATE_l4 < _rtP -> P_73 ) ) || ( ( _rtX ->
Integrator_CSTATE_l4 <= _rtP -> P_74 ) && ( _rtB -> B_27_242_0 > 0.0 ) ) || (
( _rtX -> Integrator_CSTATE_l4 >= _rtP -> P_73 ) && ( _rtB -> B_27_242_0 <
0.0 ) ) ) { _rtXdot -> Integrator_CSTATE_l4 = _rtB -> B_27_242_0 ; } else {
_rtXdot -> Integrator_CSTATE_l4 = 0.0 ; } if ( _rtXdis -> Integrator_CSTATE_k
) { _rtXdot -> Integrator_CSTATE_k = 0.0 ; } else if ( _rtB -> B_27_111_0 ) {
_rtXdot -> Integrator_CSTATE_k = 0.0 ; } else if ( ( ( _rtX ->
Integrator_CSTATE_k > _rtP -> P_95 ) && ( _rtX -> Integrator_CSTATE_k < _rtP
-> P_94 ) ) || ( ( _rtX -> Integrator_CSTATE_k <= _rtP -> P_95 ) && ( _rtB ->
B_27_293_0 > 0.0 ) ) || ( ( _rtX -> Integrator_CSTATE_k >= _rtP -> P_94 ) &&
( _rtB -> B_27_293_0 < 0.0 ) ) ) { _rtXdot -> Integrator_CSTATE_k = _rtB ->
B_27_293_0 ; } else { _rtXdot -> Integrator_CSTATE_k = 0.0 ; } if ( _rtXdis
-> Integrator_CSTATE_b ) { _rtXdot -> Integrator_CSTATE_b = 0.0 ; } else if (
_rtB -> B_27_29_0 ) { _rtXdot -> Integrator_CSTATE_b = 0.0 ; } else { _rtXdot
-> Integrator_CSTATE_b = _rtB -> B_27_220_0 ; } if ( _rtXdis ->
Integrator_CSTATE_i ) { _rtXdot -> Integrator_CSTATE_i = 0.0 ; } else if (
_rtB -> B_27_111_0 ) { _rtXdot -> Integrator_CSTATE_i = 0.0 ; } else {
_rtXdot -> Integrator_CSTATE_i = _rtB -> B_27_295_0 ; } if ( _rtXdis ->
Integrator_CSTATE_a ) { _rtXdot -> Integrator_CSTATE_a = 0.0 ; } else if (
_rtB -> B_27_128_0 ) { _rtXdot -> Integrator_CSTATE_a = 0.0 ; } else if ( ( (
_rtX -> Integrator_CSTATE_a > _rtP -> P_107 ) && ( _rtX ->
Integrator_CSTATE_a < _rtP -> P_106 ) ) || ( ( _rtX -> Integrator_CSTATE_a <=
_rtP -> P_107 ) && ( _rtB -> B_27_297_0 > 0.0 ) ) || ( ( _rtX ->
Integrator_CSTATE_a >= _rtP -> P_106 ) && ( _rtB -> B_27_297_0 < 0.0 ) ) ) {
_rtXdot -> Integrator_CSTATE_a = _rtB -> B_27_297_0 ; } else { _rtXdot ->
Integrator_CSTATE_a = 0.0 ; } if ( _rtXdis -> Integrator_CSTATE_e ) { _rtXdot
-> Integrator_CSTATE_e = 0.0 ; } else if ( _rtB -> B_27_128_0 ) { _rtXdot ->
Integrator_CSTATE_e = 0.0 ; } else { _rtXdot -> Integrator_CSTATE_e = _rtB ->
B_27_299_0 ; } _rtXdot -> Integrator_CSTATE_jp = _rtB -> B_27_222_0 ; _rtXdot
-> Torsionaldamping_CSTATE = 0.0 ; _rtXdot -> Torsionaldamping_CSTATE += _rtP
-> P_136 * _rtX -> Torsionaldamping_CSTATE ; _rtXdot ->
Torsionaldamping_CSTATE += _rtB -> B_27_292_0 ; _rtXdot ->
Integrator_CSTATE_c = _rtB -> B_27_238_0 ; _rtXdot -> Integrator_CSTATE_jg =
_rtB -> B_27_31_0 ; _rtXdot -> Integrator_CSTATE_f = _rtB -> B_27_255_0 ; if
( ( ( _rtX -> Integrator_CSTATE_kj > _rtP -> P_161 ) && ( _rtX ->
Integrator_CSTATE_kj < _rtP -> P_160 ) ) || ( ( _rtX -> Integrator_CSTATE_kj
<= _rtP -> P_161 ) && ( _rtB -> B_27_304_0 > 0.0 ) ) || ( ( _rtX ->
Integrator_CSTATE_kj >= _rtP -> P_160 ) && ( _rtB -> B_27_304_0 < 0.0 ) ) ) {
_rtXdot -> Integrator_CSTATE_kj = _rtB -> B_27_304_0 ; } else { _rtXdot ->
Integrator_CSTATE_kj = 0.0 ; } _rtXdot -> RateLimiter_CSTATE = 0.0 ; _rtXdot
-> RateLimiter_CSTATE += _rtP -> P_173 * _rtX -> RateLimiter_CSTATE ; _rtXdot
-> RateLimiter_CSTATE += _rtB -> B_27_187_0 ; } static void
mdlInitializeSizes ( SimStruct * S ) { ssSetChecksumVal ( S , 0 , 3114568088U
) ; ssSetChecksumVal ( S , 1 , 4209160688U ) ; ssSetChecksumVal ( S , 2 ,
1143947576U ) ; ssSetChecksumVal ( S , 3 , 16189728U ) ; { mxArray *
slVerStructMat = ( NULL ) ; mxArray * slStrMat = mxCreateString ( "simulink"
) ; char slVerChar [ 10 ] ; int status = mexCallMATLAB ( 1 , & slVerStructMat
, 1 , & slStrMat , "ver" ) ; if ( status == 0 ) { mxArray * slVerMat =
mxGetField ( slVerStructMat , 0 , "Version" ) ; if ( slVerMat == ( NULL ) ) {
status = 1 ; } else { status = mxGetString ( slVerMat , slVerChar , 10 ) ; }
} mxDestroyArray ( slStrMat ) ; mxDestroyArray ( slVerStructMat ) ; if ( (
status == 1 ) || ( strcmp ( slVerChar , "10.4" ) != 0 ) ) { return ; } }
ssSetOptions ( S , SS_OPTION_EXCEPTION_FREE_CODE ) ; if ( ssGetSizeofDWork (
S ) != sizeof ( DW_Experiment_1_cs_T ) ) { ssSetErrorStatus ( S ,
"Unexpected error: Internal DWork sizes do "
"not match for accelerator mex file." ) ; } if ( ssGetSizeofGlobalBlockIO ( S
) != sizeof ( B_Experiment_1_cs_T ) ) { ssSetErrorStatus ( S ,
"Unexpected error: Internal BlockIO sizes do "
"not match for accelerator mex file." ) ; } { int ssSizeofParams ;
ssGetSizeofParams ( S , & ssSizeofParams ) ; if ( ssSizeofParams != sizeof (
P_Experiment_1_cs_T ) ) { static char msg [ 256 ] ; sprintf ( msg ,
"Unexpected error: Internal Parameters sizes do "
"not match for accelerator mex file." ) ; } } _ssSetModelRtp ( S , ( real_T *
) & Experiment_1_cs_rtDefaultP ) ; _ssSetConstBlockIO ( S , &
Experiment_1_cs_rtInvariant ) ; rt_InitInfAndNaN ( sizeof ( real_T ) ) ; }
static void mdlInitializeSampleTimes ( SimStruct * S ) { { SimStruct * childS
; SysOutputFcn * callSysFcns ; childS = ssGetSFunction ( S , 0 ) ;
callSysFcns = ssGetCallSystemOutputFcnList ( childS ) ; callSysFcns [ 3 + 0 ]
= ( SysOutputFcn ) ( NULL ) ; childS = ssGetSFunction ( S , 1 ) ; callSysFcns
= ssGetCallSystemOutputFcnList ( childS ) ; callSysFcns [ 3 + 0 ] = (
SysOutputFcn ) ( NULL ) ; childS = ssGetSFunction ( S , 2 ) ; callSysFcns =
ssGetCallSystemOutputFcnList ( childS ) ; callSysFcns [ 3 + 0 ] = (
SysOutputFcn ) ( NULL ) ; } slAccRegPrmChangeFcn ( S , mdlOutputsTID3 ) ; }
static void mdlTerminate ( SimStruct * S ) { }
#include "simulink.c"
