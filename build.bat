@echo off
setlocal

REM Date Created: 12/08/26
REM Last Edited: 12/09/26


set SRC=games\PiracyPrototype\ppmain.c

set BIN=bin
set TARGET=%BIN%\PiracyPrototype.exe


if [%1]==[] goto all
if %1==all goto all
if %1==run goto run
if %1==clean goto clean

echo Unrecognized Argument "%1"
echo Usage: build.bat [all ^| run ^| clean]
exit /b %ERRORLEVEL%


:all
if not exist %BIN% mkdir %BIN%
set CFLAGS=/std:c17 /Wall /WX /nologo
cl %CFLAGS% %SRC% /Fo%BIN%\ /Fe%TARGET%
del /q /s %BIN%\*.obj>nul
exit /b %ERRORLEVEL%


:run
if not exist %TARGET% call %0
call %TARGET%
exit /b %ERRORLEVEL%


:clean
if exist %BIN% del /q /s %BIN%>nul & rmdir %BIN%>nul
exit /b %ERRORLEVEL%
