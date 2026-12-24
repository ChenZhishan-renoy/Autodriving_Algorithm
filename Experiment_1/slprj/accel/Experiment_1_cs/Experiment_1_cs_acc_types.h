#ifndef RTW_HEADER_Experiment_1_cs_acc_types_h_
#define RTW_HEADER_Experiment_1_cs_acc_types_h_
#include "rtwtypes.h"
#include "multiword_types.h"
#include "zero_crossing_types.h"
#ifndef DEFINED_TYPEDEF_FOR_PRESCAN_CONTROLLERDATA_
#define DEFINED_TYPEDEF_FOR_PRESCAN_CONTROLLERDATA_
typedef struct { real_T step ; } PRESCAN_CONTROLLERDATA ;
#endif
#ifndef DEFINED_TYPEDEF_FOR_PRESCAN_TERMINATORDATA_
#define DEFINED_TYPEDEF_FOR_PRESCAN_TERMINATORDATA_
typedef struct { real_T status ; } PRESCAN_TERMINATORDATA ;
#endif
#ifndef DEFINED_TYPEDEF_FOR_PRESCAN_SYNCHRONIZEDATA_
#define DEFINED_TYPEDEF_FOR_PRESCAN_SYNCHRONIZEDATA_
typedef struct { real_T tspent ; real_T FederateStopped ; }
PRESCAN_SYNCHRONIZEDATA ;
#endif
#ifndef DEFINED_TYPEDEF_FOR_PRESCAN_SELFSENSORDATA_
#define DEFINED_TYPEDEF_FOR_PRESCAN_SELFSENSORDATA_
typedef struct { real_T PositionX ; real_T PositionY ; real_T PositionZ ;
real_T OrientationRoll ; real_T OrientationPitch ; real_T OrientationYaw ;
real_T Velocity ; real_T Yaw_rate ; real_T Lat ; real_T Long ; real_T Alt ;
real_T TimeStamp ; } PRESCAN_SELFSENSORDATA ;
#endif
#ifndef DEFINED_TYPEDEF_FOR_PRESCAN_HEADER_
#define DEFINED_TYPEDEF_FOR_PRESCAN_HEADER_
typedef struct { boolean_T valid ; uint8_T sl_padding0 [ 7 ] ; real_T
timestamp ; } PRESCAN_HEADER ;
#endif
#ifndef DEFINED_TYPEDEF_FOR_PRESCAN_LMS_DATA_
#define DEFINED_TYPEDEF_FOR_PRESCAN_LMS_DATA_
typedef struct { real_T X ; real_T Y ; real_T Z ; real_T Curvature ; }
PRESCAN_LMS_DATA ;
#endif
#ifndef DEFINED_TYPEDEF_FOR_PRESCAN_LMS_MESSAGE_
#define DEFINED_TYPEDEF_FOR_PRESCAN_LMS_MESSAGE_
typedef struct { PRESCAN_HEADER HEADER ; PRESCAN_LMS_DATA DATA ; }
PRESCAN_LMS_MESSAGE ;
#endif
#ifndef DEFINED_TYPEDEF_FOR_PRESCAN_SCANNERSENSOR_DATA_
#define DEFINED_TYPEDEF_FOR_PRESCAN_SCANNERSENSOR_DATA_
typedef struct { uint32_T ActiveBeamID ; uint8_T sl_padding0 [ 4 ] ; real_T
Range ; real_T DopplerVelocity ; real_T Theta ; real_T Phi ; uint32_T
TargetID ; uint32_T TargetTypeID ; real_T EnergyLoss ; real_T Alpha ; real_T
Beta ; real_T DopplerVelocityTranslationX ; real_T
DopplerVelocityTranslationY ; real_T DopplerVelocityTranslationZ ; real_T
DopplerVelocityRotationX ; real_T DopplerVelocityRotationY ; real_T
DopplerVelocityRotationZ ; } PRESCAN_SCANNERSENSOR_DATA ;
#endif
#ifndef DEFINED_TYPEDEF_FOR_PRESCAN_SCANNERSENSOR_MESSAGE_
#define DEFINED_TYPEDEF_FOR_PRESCAN_SCANNERSENSOR_MESSAGE_
typedef struct { PRESCAN_HEADER HEADER ; PRESCAN_SCANNERSENSOR_DATA DATA ; }
PRESCAN_SCANNERSENSOR_MESSAGE ;
#endif
#ifndef DEFINED_TYPEDEF_FOR_PRESCAN_STATEACTUATORDATA_
#define DEFINED_TYPEDEF_FOR_PRESCAN_STATEACTUATORDATA_
typedef struct { real_T PositionX ; real_T PositionY ; real_T PositionZ ;
real_T VelocityX ; real_T VelocityY ; real_T VelocityZ ; real_T AccelerationX
; real_T AccelerationY ; real_T AccelerationZ ; real_T OrientationRoll ;
real_T OrientationPitch ; real_T OrientationYaw ; real_T AngularVelocityRoll
; real_T AngularVelocityPitch ; real_T AngularVelocityYaw ; }
PRESCAN_STATEACTUATORDATA ;
#endif
#ifndef DEFINED_TYPEDEF_FOR_PRESCAN_XYZ_DATA_
#define DEFINED_TYPEDEF_FOR_PRESCAN_XYZ_DATA_
typedef struct { real_T X ; real_T Y ; real_T Z ; } PRESCAN_XYZ_DATA ;
#endif
#ifndef DEFINED_TYPEDEF_FOR_PRESCAN_SCALARDATA_
#define DEFINED_TYPEDEF_FOR_PRESCAN_SCALARDATA_
typedef struct { real_T value ; } PRESCAN_SCALARDATA ;
#endif
#ifndef DEFINED_TYPEDEF_FOR_PRESCAN_COLLISIONDETECTION_DATA_
#define DEFINED_TYPEDEF_FOR_PRESCAN_COLLISIONDETECTION_DATA_
typedef struct { uint32_T ObjectID1 ; uint32_T ObjectID2 ; }
PRESCAN_COLLISIONDETECTION_DATA ;
#endif
#ifndef DEFINED_TYPEDEF_FOR_PRESCAN_COLLISIONDETECTION_MESSAGE_
#define DEFINED_TYPEDEF_FOR_PRESCAN_COLLISIONDETECTION_MESSAGE_
typedef struct { PRESCAN_HEADER HEADER ; PRESCAN_COLLISIONDETECTION_DATA DATA
; } PRESCAN_COLLISIONDETECTION_MESSAGE ;
#endif
typedef struct P_TIS_1_StandardCoh_Demux_Experiment_1_cs_T_
P_TIS_1_StandardCoh_Demux_Experiment_1_cs_T ; typedef struct
P_Experiment_1_cs_T_ P_Experiment_1_cs_T ;
#endif
