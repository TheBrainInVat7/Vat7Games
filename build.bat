@echo off
setlocal

REM Date Created: 12/08/26
REM Last Edited: 12/15/26


REM ***SET VARIABLES***
set BIN=bin
if not V7LIBC==1 set V7LIBC=0

REM wd4668 disables Macro undefined warnings. Windows.h is generating these
REM for a bunch of version macros. I suspect it's because my MSVC is out
REM of date, but I can't update on my work computer due to admin privileges.
REM wd5045 flag disables warning that mitigation would be inserted if
REM compiled with /Qspectre flag. This flag mitigates a particular kind
REM of potential security vulnerability tied to branch prediction at the
REM processor level.
set CFLAGS=/std:c17 /Wall /WX /nologo /wd4668 /wd5045
set IFLAGS=-Iv7libc\include -Iwindow_io\include
set DFLAGS=-DV7LIBC=%V7LIBC%

REM ***SOURCE FILES AND TARGETS***

REM Piracy Prototype
set PP_SRC=games\PiracyPrototype\*.c
set PP_TARGET=%BIN%\PiracyPrototype.exe


REM I/O Test
set IOT_SRC=games\IOTest\iotest.c window_io\src\windows.c
set IOT_TARGET=%BIN%\ioTest.exe


REM ***HANDLE COMMANDS***
if [%1]==[] goto all
if %1==all goto all
if %1==pp goto pp
if %1==run-pp goto run_pp
if %1==iot goto iot
if %1==run-iot goto run_iot
if %1==clean goto clean

echo Unrecognized Argument "%1"
echo Usage: build.bat [all ^| clean ^| pp ^| run-pp ^| iot ^| run-iot]
echo Commands use program abbreviations as follows:
echo pp = PiracyPrototype
echo iot = I/O Test
exit /b %ERRORLEVEL%


REM ***GENERAL COMMANDS***

REM Compile all programs
:all
call %0 pp
call %0 iot
goto :end


REM Delete all build artifacts and binaries
:clean
echo Deleting %BIN% directory...
if exist %BIN% del /q /s %BIN%>nul & rmdir %BIN%>nul
echo Cleanup complete
goto :end


REM ***PROGRAM SPECIFIC COMMANDS***

REM Piracy Prototype
:pp
echo Building %PP_TARGET%
if not exist %BIN% mkdir %BIN%
cl %CFLAGS% %IFLAGS% %DFLAGS% /Fo%BIN%\ /Fe%PP_TARGET% %PP_SRC%
del /q /s %BIN%\*.obj>nul
goto :end


:run_pp
if not exist %PP_TARGET% call %0 pp
echo Running %PP_TARGET%
call %PP_TARGET%
goto :end


REM I/O Test
:iot
echo Building %IOT_TARGET%
if not exist %BIN% mkdir %BIN%
cl %CFLAGS% %IFLAGS% %DFLAGS% /Fo%BIN%\ /Fe%IOT_TARGET% %IOT_SRC% user32.lib
del /q /s %BIN%\*.obj>nul
goto :end


:run_iot
if not exist %IOT_TARGET% call %0 iot
echo Running %IOT_TARGET%
call %IOT_TARGET%
goto :end


REM BATCH SCRIPT END
:end
exit /b %ERRORLEVEL%
