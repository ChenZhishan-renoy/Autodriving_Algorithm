#ifndef RTW_HEADER_Experiment_1_cs_acc_h_
#define RTW_HEADER_Experiment_1_cs_acc_h_
#include <stddef.h>
#include <string.h>
#ifndef Experiment_1_cs_acc_COMMON_INCLUDES_
#define Experiment_1_cs_acc_COMMON_INCLUDES_
#include <stdlib.h>
#define S_FUNCTION_NAME simulink_only_sfcn
#define S_FUNCTION_LEVEL 2
#ifndef RTW_GENERATED_S_FUNCTION
#define RTW_GENERATED_S_FUNCTION
#endif
#include "rtwtypes.h"
#include "zero_crossing_types.h"
#include "simstruc.h"
#include "fixedpoint.h"
#include "sfun_Controller_wrapper.h"
#include "sfun_ProtobufScalarReader_wrapper.h"
#include "sfun_SelfSensor_wrapper.h"
#include "sfun_LMS_wrapper.h"
#include "sfun_TIS_wrapper.h"
#include "sfun_StateActuator_wrapper.h"
#include "sfun_ScenarioEngine_wrapper.h"
#include "sfun_Synchronizer_wrapper.h"
#include "sfun_PathFollower_wrapper.h"
#include "sfun_CollisionDetection_wrapper.h"
#include "sfun_Terminator_wrapper.h"
#endif
#include "Experiment_1_cs_acc_types.h"
#include "multiword_types.h"
#include "mwmathutil.h"
#include "rt_look.h"
#include "rt_look1d.h"
#include "rt_look2d_normal.h"
#include "rt_defines.h"
#include "rt_nonfinite.h"
typedef struct { int32_T IfActionSubsystem_sysIdxToRun ; int8_T
IfActionSubsystem_SubsysRanBC ; char_T pad_IfActionSubsystem_SubsysRanBC [ 3
] ; } DW_IfActionSubsystem_Experiment_1_cs_T ; typedef struct { int32_T
IfActionNeutral_sysIdxToRun ; int8_T IfActionNeutral_SubsysRanBC ; char_T
pad_IfActionNeutral_SubsysRanBC [ 3 ] ; }
DW_IfActionNeutral_Experiment_1_cs_T ; typedef struct { real_T B_23_4_0 [ 32
] ; real_T B_23_6_0 [ 32 ] ; real_T B_23_8_0 [ 32 ] ; real_T B_23_10_0 [ 32 ]
; uint32_T B_23_3_0 [ 32 ] ; } B_TIS_1_StandardCoh_Demux_Experiment_1_cs_T ;
typedef struct { real_T Previousvector_PreviousInput [ 32 ] ; real_T
Previousvector_PreviousInput_l [ 32 ] ; real_T Previousvector_PreviousInput_b
[ 32 ] ; int32_T TIS_1_StandardCoh_Demux_sysIdxToRun ; int32_T
ScannerSensorLegacyBusConversion_sysIdxToRun ; uint32_T
Previousvector_PreviousInput_j [ 32 ] ; }
DW_TIS_1_StandardCoh_Demux_Experiment_1_cs_T ; typedef struct {
PRESCAN_SCANNERSENSOR_MESSAGE B_27_89_0 [ 32 ] ;
PRESCAN_SCANNERSENSOR_MESSAGE B_27_91_0 [ 32 ] ; PRESCAN_SELFSENSORDATA
B_27_78_0 ; PRESCAN_LMS_MESSAGE B_27_88_0 [ 1600 ] ; real_T B_27_1_0 [ 3 ] ;
real_T B_27_23_0 ; real_T B_27_26_0 ; real_T B_27_27_0 ; real_T B_27_30_0 ;
real_T B_27_31_0 ; real_T B_27_33_0 ; real_T B_27_38_0 ; real_T B_27_43_0 ;
real_T B_27_48_0 ; real_T B_27_65_0 ; real_T B_27_68_0 ; real_T B_27_71_0 ;
real_T B_27_86_0 ; real_T B_27_87_0 ; real_T B_27_94_0 ; real_T B_27_96_0 ;
real_T B_27_97_0 ; real_T B_27_98_0 ; real_T B_27_106_0 [ 3 ] ; real_T
B_27_113_0 ; real_T B_27_123_0 ; real_T B_27_138_0 ; real_T B_27_146_0 ;
real_T B_27_147_0 ; real_T B_27_169_0 ; real_T B_27_172_0 ; real_T B_27_175_0
; real_T B_27_180_0 ; real_T B_27_187_0 ; real_T B_27_191_0 ; real_T
B_27_194_0 ; real_T B_27_213_0 ; real_T B_27_215_0 ; real_T B_27_218_0 ;
real_T B_27_220_0 ; real_T B_27_221_0 ; real_T B_27_222_0 ; real_T B_27_238_0
; real_T B_27_240_0 ; real_T B_27_242_0 ; real_T B_27_255_0 ; real_T
B_27_267_0 ; real_T B_27_269_0 ; real_T B_27_273_0 ; real_T B_27_291_0 ;
real_T B_27_292_0 ; real_T B_27_293_0 ; real_T B_27_294_0 ; real_T B_27_295_0
; real_T B_27_296_0 [ 3 ] ; real_T B_27_297_0 ; real_T B_27_298_0 ; real_T
B_27_299_0 ; real_T B_27_304_0 ; real_T B_27_310_0 ; real_T B_27_312_0 ;
real_T B_27_316_0 ; real_T B_27_319_0 ; real_T B_27_321_0 ; real_T B_27_323_0
; real_T B_27_327_0 ; real_T B_27_328_0 ; real_T B_27_332_0 ; real_T
B_27_337_0 ; real_T B_27_339_0 ; real_T B_27_340_0 ; real_T B_27_342_0 ;
real_T B_27_343_0 ; real_T B_27_344_0 ; real_T B_27_348_2 [ 10 ] ; real_T
B_27_349_0 ; real_T B_27_350_0 ; real_T B_27_364_0 ; real_T B_27_365_0 ;
real_T B_27_2_0 ; real_T B_27_4_0 ; real_T B_27_5_0 ; real_T B_27_7_0 ;
real_T B_27_8_0 ; real_T B_27_9_0 ; real_T B_27_10_0 ; real_T B_27_11_0 ;
real_T B_27_12_0 ; real_T B_27_13_0 ; real_T B_27_14_0 [ 2 ] ; real_T
B_27_15_0 [ 2 ] ; real_T B_27_16_0 ; real_T B_27_17_0 ; real_T B_27_18_0 ;
real_T B_27_22_0 ; real_T B_27_23_0_m ; real_T B_27_24_0 ; real_T B_27_25_0 ;
real_T B_27_26_0_c ; real_T B_27_27_0_k ; real_T B_27_31_0_c ; real_T
B_27_32_0 ; real_T B_27_33_0_b ; real_T B_27_34_0 ; real_T B_27_35_0 ; real_T
B_27_36_0 ; real_T B_27_37_0 ; real_T B_27_38_0_p ; real_T B_27_39_0 ; real_T
B_27_40_0 ; real_T B_27_41_0 ; real_T B_27_42_0 ; real_T B_27_43_0_c ; real_T
B_27_44_0 ; real_T B_27_45_0 ; real_T B_27_46_0 ; real_T B_27_47_0 ; real_T
B_27_48_0_f ; real_T B_27_49_0 ; real_T B_27_50_0 ; real_T B_27_51_0 ; real_T
B_27_53_0 ; real_T B_27_54_0 ; real_T B_27_56_0 ; real_T B_27_57_0 ; real_T
B_27_58_0 ; real_T B_22_4_0 ; real_T B_22_15_0 ; real_T B_20_0_1 ; real_T
B_19_0_1 ; real_T B_18_0_1 ; real_T B_18_0_2 ; real_T B_18_0_3 ; real_T
B_18_0_7 ; real_T B_18_0_8 ; real_T B_18_0_9 ; real_T B_18_0_10 ; real_T
B_18_0_11 ; real_T B_5_0_0 ; real_T B_3_0_0 ; PRESCAN_SCALARDATA B_27_24_0_g
; uint32_T B_27_378_0 ; uint32_T B_27_379_0 ; int32_T B_18_0_4 ; int32_T
B_18_0_5 ; uint8_T B_27_207_0 ; uint8_T B_27_208_0 ; uint8_T B_27_209_0 ;
uint8_T B_27_210_0 ; uint8_T B_27_55_0 ; boolean_T B_27_29_0 ; boolean_T
B_27_111_0 ; boolean_T B_27_128_0 ; boolean_T B_27_162_0 ; boolean_T
B_27_166_0 ; boolean_T B_27_197_0 ; boolean_T B_27_200_0 ; boolean_T
B_27_313_0 ; boolean_T B_27_314_0 ; boolean_T B_27_322_0 ; boolean_T
B_27_371_0 ; boolean_T B_27_380_0 ; boolean_T B_27_52_0 ; boolean_T B_18_0_6
; boolean_T B_9_0_0 ; char_T pad_B_9_0_0 [ 4 ] ;
B_TIS_1_StandardCoh_Demux_Experiment_1_cs_T TIS_2_StandardCoh_Demux ;
B_TIS_1_StandardCoh_Demux_Experiment_1_cs_T TIS_1_StandardCoh_Demux ; }
B_Experiment_1_cs_T ; typedef struct { real_T UD_DSTATE ; real_T UD_DSTATE_l
; real_T UD_DSTATE_p ; real_T DiscreteTimeIntegrator_DSTATE ; real_T
UD_DSTATE_g ; real_T UD_DSTATE_h ; real_T UD_DSTATE_k ; real_T
UnitDelay_DSTATE ; real_T Shift_Uptime_DSTATE ; real_T Shift_Downtime_DSTATE
; real_T DelayInput1_DSTATE ; real_T DiscreteTimeIntegrator_DSTATE_b ; real_T
Filter_DSTATE ; real_T Memory1_PreviousInput ; real_T Memory_PreviousInput ;
real_T Memory1_PreviousInput_o ; real_T algloop_PreviousInput ; real_T
algloop_PreviousInput_m ; real_T Memory_PreviousInput_g ; real_T
Memory2_PreviousInput ; real_T ICgear1_PreviousInput ; real_T
Memory_PreviousInput_e ; real_T Memory1_PreviousInput_i ; real_T
Memory2_PreviousInput_m ; real_T PrevY ; void * sfun_Controller_PWORK [ 2 ] ;
void * sfun_PWORK [ 2 ] ; void * Sensor_PWORK [ 2 ] ; void * Sensor_PWORK_e [
2 ] ; void * Sensor_PWORK_c [ 2 ] ; void * Sensor_PWORK_l [ 2 ] ; void *
Actuator_PWORK [ 2 ] ; void * sfun_ScenarioEngine1_PWORK ; void *
sfun_Synchronizer_PWORK [ 2 ] ; void * Scope_PWORK [ 7 ] ; void *
SFunction_PWORK [ 2 ] ; void * Sensor_PWORK_g [ 2 ] ; void * Scope_PWORK_m [
3 ] ; void * sfun_Terminator_PWORK [ 2 ] ; int32_T sfun_Controller_dtSizeInfo
[ 2 ] ; int32_T sfun_Controller_dtBusInfo [ 2 ] ; int32_T sfun_dtSizeInfo [ 2
] ; int32_T sfun_dtBusInfo [ 2 ] ; int32_T Sensor_dtSizeInfo [ 2 ] ; int32_T
Sensor_dtBusInfo [ 24 ] ; int32_T Sensor_dtSizeInfo_a [ 5 ] ; int32_T
Sensor_dtBusInfo_o [ 12 ] ; int32_T Sensor_dtSizeInfo_b [ 6 ] ; int32_T
Sensor_dtBusInfo_p [ 36 ] ; int32_T Sensor_dtSizeInfo_k [ 6 ] ; int32_T
Sensor_dtBusInfo_a [ 36 ] ; int32_T Actuator_dtSizeInfo [ 2 ] ; int32_T
Actuator_dtBusInfo [ 30 ] ; int32_T sfun_Synchronizer_dtSizeInfo [ 2 ] ;
int32_T sfun_Synchronizer_dtBusInfo [ 4 ] ; int32_T SFunction_dtSizeInfo [ 2
] ; int32_T SFunction_dtBusInfo [ 6 ] ; int32_T Sensor_dtSizeInfo_f [ 6 ] ;
int32_T Sensor_dtBusInfo_i [ 8 ] ; int32_T sfun_Terminator_dtSizeInfo [ 2 ] ;
int32_T sfun_Terminator_dtBusInfo [ 2 ] ; int32_T
IfDesiredVelocity0_sysIdxToRun ; int32_T IfDesiredVelocity0_sysIdxToRun_k ;
int32_T eml_delta_steering_error_sysIdxToRun ; int32_T
MATLABFunction1_sysIdxToRun ; int32_T MATLABFunction_sysIdxToRun ; int32_T
IfActionReverse_sysIdxToRun ; int32_T IfActionNeutral_sysIdxToRun ; int32_T
TmpAtomicSubsysAtSwitch1Inport3_sysIdxToRun ; int32_T
TmpAtomicSubsysAtSwitch1Inport1_sysIdxToRun ; int32_T Other_sysIdxToRun ;
int32_T IfV0higherofthefrom23shiftingvelocity_sysIdxToRun ; int32_T
EnabledSubsystem_sysIdxToRun ; int32_T
TmpAtomicSubsysAtMultiportSwitchInport2_sysIdxToRun ; int32_T
EnabledSubsystem_sysIdxToRun_m ; int32_T
TmpAtomicSubsysAtMultiportSwitchInport3_sysIdxToRun ; int32_T
TmpAtomicSubsysAtSwitchInport1_sysIdxToRun ; int32_T
TmpAtomicSubsysAtSwitch1Inport3_sysIdxToRun_d ; int_T Integrator_IWORK ;
uint8_T DelayInput1_DSTATE_j ; uint8_T DelayInput1_DSTATE_h ; boolean_T
DelayInput1_DSTATE_o ; boolean_T DelayInput1_DSTATE_jd ; int8_T
DiscreteTimeIntegrator_PrevResetState ; int8_T if_ActiveSubsystem ; int8_T
reverseneutralnormalgear_ActiveSubsystem ; int8_T If_ActiveSubsystem ; int8_T
If_ActiveSubsystem_f ; int8_T If_ActiveSubsystem_m ; int8_T
IfDesiredVelocity0_SubsysRanBC ; int8_T IfDesiredVelocity0_SubsysRanBC_f ;
int8_T IfActionReverse_SubsysRanBC ; int8_T IfActionNeutral_SubsysRanBC ;
int8_T Other_SubsysRanBC ; int8_T
IfV0higherofthefrom23shiftingvelocity_SubsysRanBC ; int8_T
EnabledSubsystem_SubsysRanBC ; int8_T EnabledSubsystem_SubsysRanBC_e ;
uint8_T Memory_PreviousInput_m ; boolean_T IC_FirstOutputTime ; boolean_T
First_PreviousInput ; boolean_T EnabledSubsystem_MODE ; boolean_T
EnabledSubsystem_MODE_d ; char_T pad_EnabledSubsystem_MODE_d [ 5 ] ;
DW_TIS_1_StandardCoh_Demux_Experiment_1_cs_T TIS_2_StandardCoh_Demux ;
DW_TIS_1_StandardCoh_Demux_Experiment_1_cs_T TIS_1_StandardCoh_Demux ;
DW_IfActionNeutral_Experiment_1_cs_T IfActionNormal_o ;
DW_IfActionNeutral_Experiment_1_cs_T IfActionNormal ;
DW_IfActionNeutral_Experiment_1_cs_T IfActionReverse ;
DW_IfActionNeutral_Experiment_1_cs_T IfActionNeutral ;
DW_IfActionSubsystem_Experiment_1_cs_T IfActionSubsystem1 ;
DW_IfActionSubsystem_Experiment_1_cs_T IfActionSubsystem ; }
DW_Experiment_1_cs_T ; typedef struct { real_T Integrator_CSTATE [ 3 ] ;
real_T Integrator_CSTATE_g ; real_T Integrator_CSTATE_l ; real_T
Integrator_CSTATE_j ; real_T Integrator_CSTATE_d ; real_T
Integrator_CSTATE_l4 ; real_T Integrator_CSTATE_k ; real_T
Integrator_CSTATE_b ; real_T Integrator_CSTATE_i ; real_T Integrator_CSTATE_a
; real_T Integrator_CSTATE_e ; real_T Integrator_CSTATE_jp ; real_T
Torsionaldamping_CSTATE ; real_T Integrator_CSTATE_c ; real_T
Integrator_CSTATE_jg ; real_T Integrator_CSTATE_f ; real_T
Integrator_CSTATE_kj ; real_T RateLimiter_CSTATE ; } X_Experiment_1_cs_T ;
typedef struct { real_T Integrator_CSTATE [ 3 ] ; real_T Integrator_CSTATE_g
; real_T Integrator_CSTATE_l ; real_T Integrator_CSTATE_j ; real_T
Integrator_CSTATE_d ; real_T Integrator_CSTATE_l4 ; real_T
Integrator_CSTATE_k ; real_T Integrator_CSTATE_b ; real_T Integrator_CSTATE_i
; real_T Integrator_CSTATE_a ; real_T Integrator_CSTATE_e ; real_T
Integrator_CSTATE_jp ; real_T Torsionaldamping_CSTATE ; real_T
Integrator_CSTATE_c ; real_T Integrator_CSTATE_jg ; real_T
Integrator_CSTATE_f ; real_T Integrator_CSTATE_kj ; real_T RateLimiter_CSTATE
; } XDot_Experiment_1_cs_T ; typedef struct { boolean_T Integrator_CSTATE [ 3
] ; boolean_T Integrator_CSTATE_g ; boolean_T Integrator_CSTATE_l ; boolean_T
Integrator_CSTATE_j ; boolean_T Integrator_CSTATE_d ; boolean_T
Integrator_CSTATE_l4 ; boolean_T Integrator_CSTATE_k ; boolean_T
Integrator_CSTATE_b ; boolean_T Integrator_CSTATE_i ; boolean_T
Integrator_CSTATE_a ; boolean_T Integrator_CSTATE_e ; boolean_T
Integrator_CSTATE_jp ; boolean_T Torsionaldamping_CSTATE ; boolean_T
Integrator_CSTATE_c ; boolean_T Integrator_CSTATE_jg ; boolean_T
Integrator_CSTATE_f ; boolean_T Integrator_CSTATE_kj ; boolean_T
RateLimiter_CSTATE ; } XDis_Experiment_1_cs_T ; typedef struct { ZCSigState
Integrator_Reset_ZCE ; ZCSigState Integrator_Reset_ZCE_m ; ZCSigState
Integrator_Reset_ZCE_n ; ZCSigState Integrator_Reset_ZCE_l ; ZCSigState
Integrator_Reset_ZCE_d ; ZCSigState Integrator_Reset_ZCE_f ; ZCSigState
Integrator_Reset_ZCE_k ; } PrevZCX_Experiment_1_cs_T ; typedef struct { const
real_T B_27_0_0 ; const real_T B_27_1_0 ; const real_T B_27_2_0 ; const
real_T B_27_3_0 ; const real_T B_27_6_0 ; const real_T B_27_7_0 ; const
real_T B_27_8_0 ; const real_T B_27_9_0 ; const boolean_T B_27_4_0 ; const
boolean_T B_27_5_0 ; char_T pad_B_27_5_0 [ 6 ] ; } ConstB_Experiment_1_cs_T ;
#define Experiment_1_cs_rtC(S) ((ConstB_Experiment_1_cs_T *) _ssGetConstBlockIO(S))
typedef struct { real_T eml_delta_steering_error_RefreshCounter_Size [ 2 ] ;
real_T pooled1 ; real_T Sensor_p3 ; real_T pooled2 ; }
ConstP_Experiment_1_cs_T ; struct
P_TIS_1_StandardCoh_Demux_Experiment_1_cs_T_ { real_T P_0 [ 32 ] ; real_T P_1
[ 32 ] ; real_T P_2 [ 32 ] ; int32_T P_3 ; uint32_T P_4 [ 32 ] ; char_T
pad_P_4 [ 4 ] ; } ; struct P_Experiment_1_cs_T_ { real_T P_0 ; real_T P_1 ;
real_T P_2 ; real_T P_3 ; real_T P_4 ; real_T P_5 ; real_T P_6 ; real_T P_7 ;
real_T P_8 ; real_T P_9 ; real_T P_10 ; real_T P_11 [ 4 ] ; real_T P_12 [ 4 ]
; real_T P_13 ; real_T P_14 [ 22 ] ; real_T P_15 [ 22 ] ; real_T P_16 ;
real_T P_17 ; real_T P_18 ; real_T P_19 ; real_T P_20 ; real_T P_21 ; real_T
P_22 ; real_T P_23 ; real_T P_24 ; real_T P_25 ; real_T P_26 ; real_T P_27 ;
real_T P_28 ; real_T P_29 ; real_T P_30 ; real_T P_31 ; real_T P_32 ; real_T
P_33 ; real_T P_34 ; real_T P_35 ; real_T P_36 ; real_T P_37 ; real_T P_38 ;
real_T P_39 ; real_T P_40 ; real_T P_41 ; real_T P_42 ; real_T P_43 ; real_T
P_44 ; real_T P_45 ; real_T P_46 ; real_T P_47 ; real_T P_48 ; real_T P_49 ;
real_T P_50 ; real_T P_51 ; real_T P_52 ; real_T P_53 ; real_T P_54 ; real_T
P_55 ; real_T P_56 ; real_T P_57 ; real_T P_58 ; real_T P_59 ; real_T P_60 ;
real_T P_61 ; real_T P_62 ; real_T P_63 ; real_T P_64 ; real_T P_65 ; real_T
P_66 ; real_T P_67 ; real_T P_68 ; real_T P_69 ; real_T P_70 ; real_T P_71 ;
real_T P_72 ; real_T P_73 ; real_T P_74 ; real_T P_75 ; real_T P_76 ; real_T
P_77 ; real_T P_78 ; real_T P_79 ; real_T P_80 ; real_T P_81 ; real_T P_82 ;
real_T P_83 ; real_T P_84 ; real_T P_85 ; real_T P_86 ; real_T P_87 ; real_T
P_88 ; real_T P_89 ; real_T P_90 ; real_T P_91 ; real_T P_92 ; real_T P_93 ;
real_T P_94 ; real_T P_95 ; real_T P_96 ; real_T P_97 [ 2 ] ; real_T P_98 [ 2
] ; real_T P_99 ; real_T P_100 ; real_T P_101 ; real_T P_102 ; real_T P_103 ;
real_T P_104 ; real_T P_105 ; real_T P_106 ; real_T P_107 ; real_T P_108 [ 2
] ; real_T P_109 [ 2 ] ; real_T P_110 ; real_T P_111 ; real_T P_112 ; real_T
P_113 ; real_T P_114 ; real_T P_115 ; real_T P_116 ; real_T P_117 ; real_T
P_118 ; real_T P_119 ; real_T P_120 ; real_T P_121 ; real_T P_122 ; real_T
P_123 ; real_T P_124 ; real_T P_125 ; real_T P_126 ; real_T P_127 ; real_T
P_128 ; real_T P_129 ; real_T P_130 ; real_T P_131 ; real_T P_132 ; real_T
P_133 ; real_T P_134 ; real_T P_135 ; real_T P_136 ; real_T P_137 ; real_T
P_138 ; real_T P_139 ; real_T P_140 ; real_T P_141 ; real_T P_142 ; real_T
P_143 ; real_T P_144 ; real_T P_145 ; real_T P_146 ; real_T P_147 ; real_T
P_148 ; real_T P_149 ; real_T P_150 ; real_T P_151 ; real_T P_152 ; real_T
P_153 ; real_T P_154 ; real_T P_155 ; real_T P_156 ; real_T P_157 ; real_T
P_158 ; real_T P_159 ; real_T P_160 ; real_T P_161 ; real_T P_162 ; real_T
P_163 ; real_T P_164 [ 8 ] ; real_T P_165 [ 8 ] ; real_T P_166 [ 21 ] ;
real_T P_167 [ 21 ] ; real_T P_168 [ 101 ] ; real_T P_169 [ 101 ] ; real_T
P_170 ; real_T P_171 ; real_T P_172 ; real_T P_173 ; real_T P_174 ; real_T
P_175 [ 10 ] ; real_T P_176 [ 12 ] ; real_T P_177 [ 120 ] ; real_T P_178 ;
real_T P_179 ; real_T P_180 ; real_T P_181 ; real_T P_182 ; real_T P_183 ;
real_T P_184 [ 6 ] ; real_T P_185 [ 6 ] ; real_T P_186 [ 36 ] ; real_T P_187
; real_T P_188 ; real_T P_189 [ 6 ] ; real_T P_190 [ 6 ] ; real_T P_191 [ 36
] ; real_T P_192 ; real_T P_193 ; real_T P_194 ; real_T P_195 ; real_T P_196
; real_T P_197 ; real_T P_198 ; real_T P_199 ; real_T P_200 ; real_T P_201 ;
real_T P_202 ; real_T P_203 ; real_T P_204 ; real_T P_205 ; real_T P_206 ;
real_T P_207 ; real_T P_208 ; real_T P_209 ; real_T P_210 ; real_T P_211 ;
real_T P_212 ; real_T P_213 ; real_T P_214 ; real_T P_215 ; real_T P_216 ;
real_T P_217 ; real_T P_218 ; real_T P_219 ; real_T P_220 ; real_T P_221 ;
real_T P_222 ; real_T P_223 ; real_T P_224 ; real_T P_225 ; real_T P_226 ;
real_T P_227 ; real_T P_228 ; real_T P_229 ; real_T P_230 ; real_T P_231 [ 2
] ; real_T P_232 [ 2 ] ; real_T P_233 ; real_T P_234 ; real_T P_235 ; real_T
P_236 ; real_T P_237 ; real_T P_238 ; real_T P_239 ; real_T P_240 ; real_T
P_241 ; real_T P_242 ; real_T P_243 ; real_T P_244 ; real_T P_245 ; real_T
P_246 ; real_T P_247 ; real_T P_248 ; real_T P_249 ; real_T P_250 ; real_T
P_251 ; real_T P_252 ; real_T P_253 ; real_T P_254 ; real_T P_255 ; real_T
P_256 ; real_T P_257 ; real_T P_258 ; real_T P_259 ; real_T P_260 ; real_T
P_261 ; real_T P_262 ; real_T P_263 ; real_T P_264 ; real_T P_265 ; real_T
P_266 ; real_T P_267 ; real_T P_268 ; real_T P_269 ; boolean_T P_270 ;
boolean_T P_271 ; boolean_T P_272 ; boolean_T P_273 ; boolean_T P_274 ;
boolean_T P_275 ; uint8_T P_276 ; uint8_T P_277 [ 17 ] ; uint8_T P_278 [ 45 ]
; uint8_T P_279 ; uint8_T P_280 [ 12 ] ; uint8_T P_281 [ 8 ] ; uint8_T P_282
[ 19 ] ; uint8_T P_283 [ 95 ] ; uint8_T P_284 [ 7 ] ; uint8_T P_285 [ 2 ] ;
uint8_T P_286 ; uint8_T P_287 ; uint8_T P_288 ; uint8_T P_289 ; uint8_T P_290
; char_T pad_P_290 [ 6 ] ; P_TIS_1_StandardCoh_Demux_Experiment_1_cs_T
TIS_2_StandardCoh_Demux ; P_TIS_1_StandardCoh_Demux_Experiment_1_cs_T
TIS_1_StandardCoh_Demux ; } ; extern const real_T Experiment_1_cs_acc_RGND ;
extern P_Experiment_1_cs_T Experiment_1_cs_rtDefaultP ; extern const
ConstB_Experiment_1_cs_T Experiment_1_cs_rtInvariant ; extern const
ConstP_Experiment_1_cs_T Experiment_1_cs_rtConstP ;
#endif
