@echo off
set COMPILER=D:\mingw64\bin\gcc
                set CXXCOMPILER=D:\mingw64\bin\g++
                set COMPFLAGS=-c -fexceptions -fno-omit-frame-pointer -m64 -DMATLAB_MEX_FILE  -DMATLAB_MEX_FILE 
                set CXXCOMPFLAGS=-c -fexceptions -fno-omit-frame-pointer -std=c++11 -m64 -DMATLAB_MEX_FILE  -DMATLAB_MEX_FILE 
                set OPTIMFLAGS=-O2 -fwrapv -DNDEBUG
                set DEBUGFLAGS=-g
                set LINKER=D:\mingw64\bin\gcc
                set CXXLINKER=D:\mingw64\bin\g++
                set LINKFLAGS=-m64 -Wl,--no-undefined -shared -static -L"D:\Program Files\MATLAB\R2021b\extern\lib\win64\mingw64" -llibmx -llibmex -llibmat -lm -llibmwlapack -llibmwblas -Wl,"D:\Program Files\MATLAB\R2021b/extern/lib/win64/mingw64/mexFunction.def"
                set LINKDEBUGFLAGS=-g
                set NAME_OUTPUT=-o "%OUTDIR%%MEX_NAME%%MEX_EXT%"
set PATH=D:\mingw64\bin;D:\Program Files\MATLAB\R2021b\extern\include\win64;D:\Program Files\MATLAB\R2021b\extern\include;D:\Program Files\MATLAB\R2021b\simulink\include;D:\Program Files\MATLAB\R2021b\lib\win64;%MATLAB_BIN%;%PATH%
set INCLUDE=D:\mingw64\include;;%INCLUDE%
set LIB=D:\mingw64\lib;;%LIB%
set LIBPATH=D:\Program Files\MATLAB\R2021b\extern\lib\win64;%LIBPATH%

gmake SHELL="cmd" -f Experiment_1_cs_sfun.gmk
