@echo off
setlocal

REM Date Created: 12/08/26
REM Last Edited: 12/08/26


set SRC=hello.c

set BIN=bin
set TARGET=%BIN%\hello.exe


if [%1]==[] goto all
if %1==all goto all
if %1==run goto run
if %1==clean goto clean

echo Unrecognized Argument "%1"
echo Usage: build.bat [all ^| run ^| clean]
exit /b %ERRORLEVEL%


:all
set CFLAGS=/std:c17 /Wall /WX
cl %CFLAGS% %SRC% /Fo%BIN%\ /Fe%TARGET%
exit /b %ERRORLEVEL%


:run
if not exist %TARGET% call %0
call %TARGET%
exit /b %ERRORLEVEL%


:clean
del /q /s %BIN%
rmdir %BIN%
exit /b %ERRORLEVEL%
