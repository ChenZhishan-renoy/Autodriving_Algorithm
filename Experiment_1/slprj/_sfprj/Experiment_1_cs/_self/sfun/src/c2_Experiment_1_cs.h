#ifndef __c2_Experiment_1_cs_h__
#define __c2_Experiment_1_cs_h__
#ifdef __has_include
#if __has_include("prescan_lms_data.h")
#include "prescan_lms_data.h"
#else
#error Cannot find header file prescan_lms_data.h for imported type PRESCAN_LMS_DATA.\
 Supply the missing header file or turn on Simulation Target -> Generate typedefs\
 for imported bus and enumeration types.
#endif

#else
#include "prescan_lms_data.h"
#endif

#ifdef __has_include
#if __has_include("prescan_header_data.h")
#include "prescan_header_data.h"
#else
#error Cannot find header file prescan_header_data.h for imported type PRESCAN_HEADER.\
 Supply the missing header file or turn on Simulation Target -> Generate typedefs\
 for imported bus and enumeration types.
#endif

#else
#include "prescan_header_data.h"
#endif

/* Forward Declarations */

/* Type Definitions */
#ifndef typedef_SFc2_Experiment_1_csInstanceStruct
#define typedef_SFc2_Experiment_1_csInstanceStruct

typedef struct {
  SimStruct *S;
  ChartInfoStruct chartInfo;
  uint8_T c2_JITTransitionAnimation[1];
  int32_T c2_sfEvent;
  boolean_T c2_doneDoubleBufferReInit;
  uint8_T c2_is_active_c2_Experiment_1_cs;
  uint8_T c2_JITStateAnimation[1];
  int32_T c2_IsDebuggerActive;
  int32_T c2_IsSequenceViewerPresent;
  int32_T c2_SequenceViewerOptimization;
  int32_T c2_IsHeatMapPresent;
  void *c2_RuntimeVar;
  real_T c2_lastReject;
  boolean_T c2_lastReject_not_empty;
  real_T c2_firstBrake;
  boolean_T c2_firstBrake_not_empty;
  boolean_T c2_mapStart;
  boolean_T c2_mapStart_not_empty;
  boolean_T c2_usedMap;
  boolean_T c2_usedMap_not_empty;
  real_T c2_passS;
  boolean_T c2_passS_not_empty;
  real_T c2_obsV;
  boolean_T c2_obsV_not_empty;
  real_T c2_backStart;
  boolean_T c2_backStart_not_empty;
  real_T c2_backY;
  boolean_T c2_backY_not_empty;
  real_T c2_returnTime;
  boolean_T c2_returnTime_not_empty;
  real_T c2_leftHold;
  boolean_T c2_leftHold_not_empty;
  real_T c2_rightHold;
  boolean_T c2_rightHold_not_empty;
  int32_T c2_mode;
  boolean_T c2_mode_not_empty;
  real_T c2_side;
  boolean_T c2_side_not_empty;
  real_T c2_count;
  boolean_T c2_count_not_empty;
  real_T c2_sx;
  boolean_T c2_sx_not_empty;
  real_T c2_sy;
  boolean_T c2_sy_not_empty;
  real_T c2_sh;
  boolean_T c2_sh_not_empty;
  real_T c2_width;
  boolean_T c2_width_not_empty;
  real_T c2_planLen;
  boolean_T c2_planLen_not_empty;
  real_T c2_lastCmd;
  boolean_T c2_lastCmd_not_empty;
  real_T c2_oldKey;
  boolean_T c2_oldKey_not_empty;
  real_T c2_oldR;
  boolean_T c2_oldR_not_empty;
  real_T c2_age;
  boolean_T c2_age_not_empty;
  real_T c2_rate;
  boolean_T c2_rate_not_empty;
  real_T c2_gap;
  boolean_T c2_gap_not_empty;
  real_T c2_seen;
  boolean_T c2_seen_not_empty;
  real_T c2_hold;
  boolean_T c2_hold_not_empty;
  real_T c2_brakeLevel;
  boolean_T c2_brakeLevel_not_empty;
  real_T c2_clearTime;
  boolean_T c2_clearTime_not_empty;
  real_T c2_stable;
  boolean_T c2_stable_not_empty;
  uint32_T c2_mlFcnLineNumber;
  void *c2_fcnDataPtrs[115];
  char_T *c2_dataNames[115];
  uint32_T c2_numFcnVars;
  uint32_T c2_ssIds[115];
  uint32_T c2_statuses[115];
  void *c2_outMexFcns[115];
  void *c2_inMexFcns[115];
  CovrtStateflowInstance *c2_covrtInstance;
  void *c2_fEmlrtCtx;
  real_T *c2_v;
  real_T *c2_delta_steer;
  real_T *c2_x_veh;
  real_T *c2_y_veh;
  real_T *c2_heading;
  real_T *c2_yaw_rate;
  PRESCAN_LMS_MESSAGE (*c2_LMS_Data)[1600];
  real_T (*c2_TIS1_Range)[32];
  real_T (*c2_TIS1_Theta)[32];
  real_T (*c2_TIS1_DopplerVelocity)[32];
  real_T (*c2_TIS1_TargetID)[32];
  real_T (*c2_TIS2_Range)[32];
  real_T (*c2_TIS2_Theta)[32];
  real_T (*c2_TIS2_DopplerVelocity)[32];
  real_T (*c2_TIS2_TargetID)[32];
  real_T *c2_pf_steer;
  real_T *c2_pf_throttle;
  real_T *c2_pf_brake;
  real_T *c2_Throttle;
  real_T *c2_Brake_pressure;
  int32_T *c2_Auto_GearShift;
  int32_T *c2_lane_change_flag;
  boolean_T *c2_emergency_flag;
  real_T *c2_debug_obstacle_dist;
  real_T *c2_debug_obstacle_ttc;
  real_T *c2_debug_lane_viable;
  real_T *c2_debug_left_valid;
  real_T *c2_debug_right_valid;
} SFc2_Experiment_1_csInstanceStruct;

#endif                                 /* typedef_SFc2_Experiment_1_csInstanceStruct */

/* Named Constants */

/* Variable Declarations */

/* Variable Definitions */

/* Function Declarations */
extern const mxArray *sf_c2_Experiment_1_cs_get_eml_resolved_functions_info(void);

/* Function Definitions */
extern void sf_c2_Experiment_1_cs_get_check_sum(mxArray *plhs[]);
extern void c2_Experiment_1_cs_method_dispatcher(SimStruct *S, int_T method,
  void *data);

#endif
