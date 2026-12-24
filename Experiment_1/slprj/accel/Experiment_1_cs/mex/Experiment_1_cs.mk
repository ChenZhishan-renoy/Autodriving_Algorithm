###########################################################################
## Makefile generated for component 'Experiment_1_cs'. 
## 
## Makefile     : Experiment_1_cs.mk
## Generated on : Wed Dec 23 22:38:49 2026
## Final product: $(RELATIVE_PATH_TO_ANCHOR)/Experiment_1_cs_acc.mexw64
## Product type : shared library
## 
###########################################################################

###########################################################################
## MACROS
###########################################################################

# Macro Descriptions:
# PRODUCT_NAME            Name of the system to build
# MAKEFILE                Name of this makefile
# MODELREF_LINK_RSPFILE   Linker command listing model reference link objects
# COMPILER_COMMAND_FILE   Compiler command listing model reference header paths
# CMD_FILE                Command file
# DEF_FILE                Definition file

PRODUCT_NAME              = Experiment_1_cs
MAKEFILE                  = Experiment_1_cs.mk
MATLAB_ROOT               = D:/PROGRA~2/MATLAB/R2021b
MATLAB_BIN                = D:/PROGRA~2/MATLAB/R2021b/bin
MATLAB_ARCH_BIN           = $(MATLAB_BIN)/win64
START_DIR                 = D:/SimcenterPrescan/Experiments/Experiment_1
SOLVER                    = 
SOLVER_OBJ                = 
CLASSIC_INTERFACE         = 1
TGT_FCN_LIB               = ISO_C
MODEL_HAS_DYNAMICALLY_LOADED_SFCNS = 0
RELATIVE_PATH_TO_ANCHOR   = ../../../..
MODELREF_LINK_RSPFILE     = Experiment_1_cs_ref.rsp
COMPILER_COMMAND_FILE     = Experiment_1_cs_comp.rsp
CMD_FILE                  = Experiment_1_cs.rsp
DEF_FILE                  = $(PRODUCT_NAME).def
C_STANDARD_OPTS           = -fwrapv
CPP_STANDARD_OPTS         = -fwrapv

###########################################################################
## TOOLCHAIN SPECIFICATIONS
###########################################################################

# Toolchain Name:          MinGW64 | gmake (64-bit Windows)
# Supported Version(s):    6.x
# ToolchainInfo Version:   2021b
# Specification Revision:  1.0
# 
#-------------------------------------------
# Macros assumed to be defined elsewhere
#-------------------------------------------

# C_STANDARD_OPTS
# CPP_STANDARD_OPTS
# MINGW_ROOT
# MINGW_C_STANDARD_OPTS

#-----------
# MACROS
#-----------

WARN_FLAGS            = -Wall -W -Wwrite-strings -Winline -Wstrict-prototypes -Wnested-externs -Wpointer-arith -Wcast-align
WARN_FLAGS_MAX        = $(WARN_FLAGS) -Wcast-qual -Wshadow
CPP_WARN_FLAGS        = -Wall -W -Wwrite-strings -Winline -Wpointer-arith -Wcast-align
CPP_WARN_FLAGS_MAX    = $(CPP_WARN_FLAGS) -Wcast-qual -Wshadow
MW_EXTERNLIB_DIR      = $(MATLAB_ROOT)/extern/lib/win64/mingw64
SHELL                 = %SystemRoot%/system32/cmd.exe

TOOLCHAIN_SRCS = 
TOOLCHAIN_INCS = 
TOOLCHAIN_LIBS = -lws2_32

#------------------------
# BUILD TOOL COMMANDS
#------------------------

# C Compiler: GNU C Compiler
CC_PATH = $(MINGW_ROOT)
CC = "$(CC_PATH)/gcc"

# Linker: GNU Linker
LD_PATH = $(MINGW_ROOT)
LD = "$(LD_PATH)/g++"

# C++ Compiler: GNU C++ Compiler
CPP_PATH = $(MINGW_ROOT)
CPP = "$(CPP_PATH)/g++"

# C++ Linker: GNU C++ Linker
CPP_LD_PATH = $(MINGW_ROOT)
CPP_LD = "$(CPP_LD_PATH)/g++"

# Archiver: GNU Archiver
AR_PATH = $(MINGW_ROOT)
AR = "$(AR_PATH)/ar"

# MEX Tool: MEX Tool
MEX_PATH = $(MATLAB_ARCH_BIN)
MEX = "$(MEX_PATH)/mex"

# Download: Download
DOWNLOAD =

# Execute: Execute
EXECUTE = $(PRODUCT)

# Builder: GMAKE Utility
MAKE_PATH = %MATLAB%/bin/win64
MAKE = "$(MAKE_PATH)/gmake"


#-------------------------
# Directives/Utilities
#-------------------------

CDEBUG              = -g
C_OUTPUT_FLAG       = -o
LDDEBUG             = -g
OUTPUT_FLAG         = -o
CPPDEBUG            = -g
CPP_OUTPUT_FLAG     = -o
CPPLDDEBUG          = -g
OUTPUT_FLAG         = -o
ARDEBUG             =
STATICLIB_OUTPUT_FLAG =
MEX_DEBUG           = -g
RM                  = @del
ECHO                = @echo
MV                  = @move
RUN                 =

#----------------------------------------
# "Faster Builds" Build Configuration
#----------------------------------------

ARFLAGS              = ruvs
CFLAGS               = -c $(MINGW_C_STANDARD_OPTS) -m64 \
                       -O0
CPPFLAGS             = -c $(CPP_STANDARD_OPTS) -m64 \
                       -O0
CPP_LDFLAGS          =  -static -m64
CPP_SHAREDLIB_LDFLAGS  = -shared -Wl,--no-undefined \
                         -Wl,--out-implib,$(basename $(PRODUCT)).lib
DOWNLOAD_FLAGS       =
EXECUTE_FLAGS        =
LDFLAGS              =  -static -m64
MEX_CPPFLAGS         =
MEX_CPPLDFLAGS       =
MEX_CFLAGS           =
MEX_LDFLAGS          =
MAKE_FLAGS           = -f $(MAKEFILE)
SHAREDLIB_LDFLAGS    = -shared -Wl,--no-undefined \
                       -Wl,--out-implib,$(basename $(PRODUCT)).lib



###########################################################################
## OUTPUT INFO
###########################################################################

PRODUCT = $(RELATIVE_PATH_TO_ANCHOR)/Experiment_1_cs_acc.mexw64
PRODUCT_TYPE = "shared library"
BUILD_TYPE = "Shared Library Target"

###########################################################################
## INCLUDE PATHS
###########################################################################

INCLUDES_BUILDINFO = 

INCLUDES = $(INCLUDES_BUILDINFO)

###########################################################################
## DEFINES
###########################################################################

DEFINES_ = -DMATLAB_MEX_FILE -DMATLAB_DEFAULT_RELEASE=R2018a
DEFINES_BUILD_ARGS = -DCLASSIC_INTERFACE=1 -DALLOCATIONFCN=0 -DONESTEPFCN=0 -DTERMFCN=1 -DMULTI_INSTANCE_CODE=0 -DINTEGER_CODE=0
DEFINES_CUSTOM = 
DEFINES_OPTS = -DTID01EQ=1
DEFINES_STANDARD = -DMODEL=Experiment_1_cs -DNUMST=3 -DNCSTATES=20 -DHAVESTDIO -DMDL_REF_SIM_TGT=1

DEFINES = $(DEFINES_) $(DEFINES_BUILD_ARGS) $(DEFINES_CUSTOM) $(DEFINES_OPTS) $(DEFINES_STANDARD)

###########################################################################
## SOURCE FILES
###########################################################################

SRCS = $(START_DIR)/slprj/accel/Experiment_1_cs/Experiment_1_cs_acc.c $(START_DIR)/slprj/accel/Experiment_1_cs/Experiment_1_cs_acc_data.c $(START_DIR)/slprj/accel/Experiment_1_cs/rtGetInf.c $(START_DIR)/slprj/accel/Experiment_1_cs/rtGetNaN.c $(START_DIR)/slprj/accel/Experiment_1_cs/rt_look.c $(START_DIR)/slprj/accel/Experiment_1_cs/rt_look1d.c $(START_DIR)/slprj/accel/Experiment_1_cs/rt_look2d_normal.c $(START_DIR)/slprj/accel/Experiment_1_cs/rt_nonfinite.c $(START_DIR)/slprj/accel/Experiment_1_cs/sfun_CollisionDetection_wrapper.c $(START_DIR)/slprj/accel/Experiment_1_cs/sfun_Controller_wrapper.c $(START_DIR)/slprj/accel/Experiment_1_cs/sfun_LMS_wrapper.c $(START_DIR)/slprj/accel/Experiment_1_cs/sfun_PathFollower_wrapper.c $(START_DIR)/slprj/accel/Experiment_1_cs/sfun_ProtobufScalarReader_wrapper.c $(START_DIR)/slprj/accel/Experiment_1_cs/sfun_ScenarioEngine_wrapper.c $(START_DIR)/slprj/accel/Experiment_1_cs/sfun_SelfSensor_wrapper.c $(START_DIR)/slprj/accel/Experiment_1_cs/sfun_StateActuator_wrapper.c $(START_DIR)/slprj/accel/Experiment_1_cs/sfun_Synchronizer_wrapper.c $(START_DIR)/slprj/accel/Experiment_1_cs/sfun_TIS_wrapper.c $(START_DIR)/slprj/accel/Experiment_1_cs/sfun_Terminator_wrapper.c $(MATLAB_ROOT)/extern/version/c_mexapi_version.c

ALL_SRCS = $(SRCS)

###########################################################################
## OBJECTS
###########################################################################

OBJS = Experiment_1_cs_acc.obj Experiment_1_cs_acc_data.obj rtGetInf.obj rtGetNaN.obj rt_look.obj rt_look1d.obj rt_look2d_normal.obj rt_nonfinite.obj sfun_CollisionDetection_wrapper.obj sfun_Controller_wrapper.obj sfun_LMS_wrapper.obj sfun_PathFollower_wrapper.obj sfun_ProtobufScalarReader_wrapper.obj sfun_ScenarioEngine_wrapper.obj sfun_SelfSensor_wrapper.obj sfun_StateActuator_wrapper.obj sfun_Synchronizer_wrapper.obj sfun_TIS_wrapper.obj sfun_Terminator_wrapper.obj c_mexapi_version.obj

ALL_OBJS = $(OBJS)

###########################################################################
## PREBUILT OBJECT FILES
###########################################################################

PREBUILT_OBJS = 

###########################################################################
## LIBRARIES
###########################################################################

MODELREF_LIBS = D:/SimcenterPrescan/Experiments/Experiment_1/slprj/accel/Experiment_1_cs/Experiment_1_cs_acc.lib

LIBS = D:/SimcenterPrescan/Prescan_2021.1/lib/platform.lib D:/SimcenterPrescan/Prescan_2021.1/lib/interface_TunableData.lib D:/SimcenterPrescan/Prescan_2021.1/lib/interface_TestAutomation.lib D:/SimcenterPrescan/Prescan_2021.1/lib/interface_AIR.lib D:/SimcenterPrescan/Prescan_2021.1/lib/interface_ALMS.lib D:/SimcenterPrescan/Prescan_2021.1/lib/interface_Annotations.lib D:/SimcenterPrescan/Prescan_2021.1/lib/interface_BRS.lib D:/SimcenterPrescan/Prescan_2021.1/lib/interface_Camera.lib D:/SimcenterPrescan/Prescan_2021.1/lib/interface_CollisionDetection.lib D:/SimcenterPrescan/Prescan_2021.1/lib/interface_Communication.lib D:/SimcenterPrescan/Prescan_2021.1/lib/interface_GPS.lib D:/SimcenterPrescan/Prescan_2021.1/lib/interface_LMS.lib D:/SimcenterPrescan/Prescan_2021.1/lib/interface_LaneMarker.lib D:/SimcenterPrescan/Prescan_2021.1/lib/interface_Lidar.lib D:/SimcenterPrescan/Prescan_2021.1/lib/interface_OCS.lib D:/SimcenterPrescan/Prescan_2021.1/lib/interface_ObjectListProvider.lib D:/SimcenterPrescan/Prescan_2021.1/lib/interface_PCS.lib D:/SimcenterPrescan/Prescan_2021.1/lib/interface_PhysicsBasedCamera.lib D:/SimcenterPrescan/Prescan_2021.1/lib/interface_ProtobufScalarReader.lib D:/SimcenterPrescan/Prescan_2021.1/lib/interface_Radar.lib D:/SimcenterPrescan/Prescan_2021.1/lib/interface_ResultWriter.lib D:/SimcenterPrescan/Prescan_2021.1/lib/interface_SimulationControl.lib D:/SimcenterPrescan/Prescan_2021.1/lib/interface_TIS.lib D:/SimcenterPrescan/Prescan_2021.1/lib/interface_Trajectory.lib D:/SimcenterPrescan/Prescan_2021.1/lib/interface_UltraSonic.lib D:/SimcenterPrescan/Prescan_2021.1/lib/interface_WheelContacts.lib D:/SimcenterPrescan/Prescan_2021.1/lib/interface_WorldModelActuators.lib D:/SimcenterPrescan/Prescan_2021.1/lib/interface_WorldModelSensors.lib D:/SimcenterPrescan/Prescan_2021.1/lib/interface_WorldViewer.lib

###########################################################################
## SYSTEM LIBRARIES
###########################################################################

SYSTEM_LIBS =  -L"$(MATLAB_ROOT)/extern/lib/win64/mingw64" -llibmwipp -llibut -llibmwmathutil -llibmwsl_simtarget_instrumentation -llibmwsl_simtarget_core -llibmwsl_fileio -llibmwsigstream -llibmwslexec_simlog -llibmwsl_AsyncioQueue -lsf_runtime -llibmwsimulink -llibmwslexec_simbridge -llibmwstringutil -llibemlrt -llibmwslio_core -llibmwslio_clients -llibmwsl_services -llibmx -llibmex

###########################################################################
## ADDITIONAL TOOLCHAIN FLAGS
###########################################################################

#---------------
# C Compiler
#---------------

CFLAGS_TFL = -msse2
CFLAGS_BASIC = $(DEFINES) $(INCLUDES) @$(COMPILER_COMMAND_FILE)

CFLAGS += $(CFLAGS_TFL) $(CFLAGS_BASIC)

#-----------------
# C++ Compiler
#-----------------

CPPFLAGS_TFL = -msse2
CPPFLAGS_BASIC = $(DEFINES) $(INCLUDES) @$(COMPILER_COMMAND_FILE)

CPPFLAGS += $(CPPFLAGS_TFL) $(CPPFLAGS_BASIC)

#---------------
# C++ Linker
#---------------

CPP_LDFLAGS_ = -Wl,"$(MATLAB_ROOT)/extern/lib/win64/mingw64/exportsmexfileversion.def" -static

CPP_LDFLAGS += $(CPP_LDFLAGS_)

#------------------------------
# C++ Shared Library Linker
#------------------------------

CPP_SHAREDLIB_LDFLAGS_ = -Wl,"$(MATLAB_ROOT)/extern/lib/win64/mingw64/exportsmexfileversion.def" -static

CPP_SHAREDLIB_LDFLAGS += $(CPP_SHAREDLIB_LDFLAGS_)

#-----------
# Linker
#-----------

LDFLAGS_ = -Wl,"$(MATLAB_ROOT)/extern/lib/win64/mingw64/exportsmexfileversion.def" -static

LDFLAGS += $(LDFLAGS_)

#---------------------
# MEX C++ Compiler
#---------------------

MEX_CPP_Compiler_BASIC =  @$(COMPILER_COMMAND_FILE)

MEX_CPPFLAGS += $(MEX_CPP_Compiler_BASIC)

#-----------------
# MEX Compiler
#-----------------

MEX_Compiler_BASIC =  @$(COMPILER_COMMAND_FILE)

MEX_CFLAGS += $(MEX_Compiler_BASIC)

#--------------------------
# Shared Library Linker
#--------------------------

SHAREDLIB_LDFLAGS_ = -Wl,"$(MATLAB_ROOT)/extern/lib/win64/mingw64/exportsmexfileversion.def" -static

SHAREDLIB_LDFLAGS += $(SHAREDLIB_LDFLAGS_)

###########################################################################
## INLINED COMMANDS
###########################################################################


MINGW_C_STANDARD_OPTS = $(C_STANDARD_OPTS)


###########################################################################
## PHONY TARGETS
###########################################################################

.PHONY : all build clean info prebuild download execute


all : build
	@echo "### Successfully generated all binary outputs."


build : prebuild $(PRODUCT)


prebuild : 


download : $(PRODUCT)


execute : download


###########################################################################
## FINAL TARGET
###########################################################################

#----------------------------------------
# Create a shared library
#----------------------------------------

$(PRODUCT) : $(OBJS) $(PREBUILT_OBJS) $(MODELREF_LIBS) $(LIBS)
	@echo "### Creating shared library "$(PRODUCT)" ..."
	$(LD) $(SHAREDLIB_LDFLAGS) -o $(PRODUCT) @$(CMD_FILE) @$(MODELREF_LINK_RSPFILE) -Wl,--start-group $(LIBS) -Wl,--end-group $(SYSTEM_LIBS) $(TOOLCHAIN_LIBS)
	@echo "### Created: $(PRODUCT)"


###########################################################################
## INTERMEDIATE TARGETS
###########################################################################

#---------------------
# SOURCE-TO-OBJECT
#---------------------

%.obj : %.c
	$(CC) $(CFLAGS) -o "$@" "$<"


%.obj : %.cpp
	$(CPP) $(CPPFLAGS) -o "$@" "$<"


%.obj : $(RELATIVE_PATH_TO_ANCHOR)/%.c
	$(CC) $(CFLAGS) -o "$@" "$<"


%.obj : $(RELATIVE_PATH_TO_ANCHOR)/%.cpp
	$(CPP) $(CPPFLAGS) -o "$@" "$<"


Experiment_1_cs_acc.obj : $(START_DIR)/slprj/accel/Experiment_1_cs/Experiment_1_cs_acc.c
	$(CC) $(CFLAGS) -o "$@" "$<"


Experiment_1_cs_acc_data.obj : $(START_DIR)/slprj/accel/Experiment_1_cs/Experiment_1_cs_acc_data.c
	$(CC) $(CFLAGS) -o "$@" "$<"


rtGetInf.obj : $(START_DIR)/slprj/accel/Experiment_1_cs/rtGetInf.c
	$(CC) $(CFLAGS) -o "$@" "$<"


rtGetNaN.obj : $(START_DIR)/slprj/accel/Experiment_1_cs/rtGetNaN.c
	$(CC) $(CFLAGS) -o "$@" "$<"


rt_look.obj : $(START_DIR)/slprj/accel/Experiment_1_cs/rt_look.c
	$(CC) $(CFLAGS) -o "$@" "$<"


rt_look1d.obj : $(START_DIR)/slprj/accel/Experiment_1_cs/rt_look1d.c
	$(CC) $(CFLAGS) -o "$@" "$<"


rt_look2d_normal.obj : $(START_DIR)/slprj/accel/Experiment_1_cs/rt_look2d_normal.c
	$(CC) $(CFLAGS) -o "$@" "$<"


rt_nonfinite.obj : $(START_DIR)/slprj/accel/Experiment_1_cs/rt_nonfinite.c
	$(CC) $(CFLAGS) -o "$@" "$<"


sfun_CollisionDetection_wrapper.obj : $(START_DIR)/slprj/accel/Experiment_1_cs/sfun_CollisionDetection_wrapper.c
	$(CC) $(CFLAGS) -o "$@" "$<"


sfun_Controller_wrapper.obj : $(START_DIR)/slprj/accel/Experiment_1_cs/sfun_Controller_wrapper.c
	$(CC) $(CFLAGS) -o "$@" "$<"


sfun_LMS_wrapper.obj : $(START_DIR)/slprj/accel/Experiment_1_cs/sfun_LMS_wrapper.c
	$(CC) $(CFLAGS) -o "$@" "$<"


sfun_PathFollower_wrapper.obj : $(START_DIR)/slprj/accel/Experiment_1_cs/sfun_PathFollower_wrapper.c
	$(CC) $(CFLAGS) -o "$@" "$<"


sfun_ProtobufScalarReader_wrapper.obj : $(START_DIR)/slprj/accel/Experiment_1_cs/sfun_ProtobufScalarReader_wrapper.c
	$(CC) $(CFLAGS) -o "$@" "$<"


sfun_ScenarioEngine_wrapper.obj : $(START_DIR)/slprj/accel/Experiment_1_cs/sfun_ScenarioEngine_wrapper.c
	$(CC) $(CFLAGS) -o "$@" "$<"


sfun_SelfSensor_wrapper.obj : $(START_DIR)/slprj/accel/Experiment_1_cs/sfun_SelfSensor_wrapper.c
	$(CC) $(CFLAGS) -o "$@" "$<"


sfun_StateActuator_wrapper.obj : $(START_DIR)/slprj/accel/Experiment_1_cs/sfun_StateActuator_wrapper.c
	$(CC) $(CFLAGS) -o "$@" "$<"


sfun_Synchronizer_wrapper.obj : $(START_DIR)/slprj/accel/Experiment_1_cs/sfun_Synchronizer_wrapper.c
	$(CC) $(CFLAGS) -o "$@" "$<"


sfun_TIS_wrapper.obj : $(START_DIR)/slprj/accel/Experiment_1_cs/sfun_TIS_wrapper.c
	$(CC) $(CFLAGS) -o "$@" "$<"


sfun_Terminator_wrapper.obj : $(START_DIR)/slprj/accel/Experiment_1_cs/sfun_Terminator_wrapper.c
	$(CC) $(CFLAGS) -o "$@" "$<"


c_mexapi_version.obj : $(MATLAB_ROOT)/extern/version/c_mexapi_version.c
	$(CC) $(CFLAGS) -o "$@" "$<"


###########################################################################
## DEPENDENCIES
###########################################################################

$(ALL_OBJS) : $(COMPILER_COMMAND_FILE) $(MAKEFILE)


###########################################################################
## MISCELLANEOUS TARGETS
###########################################################################

info : 
	@echo "### PRODUCT = $(PRODUCT)"
	@echo "### PRODUCT_TYPE = $(PRODUCT_TYPE)"
	@echo "### BUILD_TYPE = $(BUILD_TYPE)"
	@echo "### INCLUDES = $(INCLUDES)"
	@echo "### DEFINES = $(DEFINES)"
	@echo "### ALL_SRCS = $(ALL_SRCS)"
	@echo "### ALL_OBJS = $(ALL_OBJS)"
	@echo "### LIBS = $(LIBS)"
	@echo "### MODELREF_LIBS = $(MODELREF_LIBS)"
	@echo "### SYSTEM_LIBS = $(SYSTEM_LIBS)"
	@echo "### TOOLCHAIN_LIBS = $(TOOLCHAIN_LIBS)"
	@echo "### CFLAGS = $(CFLAGS)"
	@echo "### LDFLAGS = $(LDFLAGS)"
	@echo "### SHAREDLIB_LDFLAGS = $(SHAREDLIB_LDFLAGS)"
	@echo "### CPPFLAGS = $(CPPFLAGS)"
	@echo "### CPP_LDFLAGS = $(CPP_LDFLAGS)"
	@echo "### CPP_SHAREDLIB_LDFLAGS = $(CPP_SHAREDLIB_LDFLAGS)"
	@echo "### ARFLAGS = $(ARFLAGS)"
	@echo "### MEX_CFLAGS = $(MEX_CFLAGS)"
	@echo "### MEX_CPPFLAGS = $(MEX_CPPFLAGS)"
	@echo "### MEX_LDFLAGS = $(MEX_LDFLAGS)"
	@echo "### MEX_CPPLDFLAGS = $(MEX_CPPLDFLAGS)"
	@echo "### DOWNLOAD_FLAGS = $(DOWNLOAD_FLAGS)"
	@echo "### EXECUTE_FLAGS = $(EXECUTE_FLAGS)"
	@echo "### MAKE_FLAGS = $(MAKE_FLAGS)"


clean : 
	$(ECHO) "### Deleting all derived files..."
	$(RM) $(subst /,\,$(PRODUCT))
	$(RM) $(subst /,\,$(ALL_OBJS))
	$(ECHO) "### Deleted all derived files."


