REM Date Created: 12/08/26
REM Last Edited: 12/08/26


@echo off
setlocal

set BIN=bin
set TARGET=hello.exe

if [%1]==[] goto all
if %1==all goto all
if %1==run goto run
if %1==clean goto clean

echo unknown command
exit /b %ERRORLEVEL%


:all
echo all
exit /b %ERRORLEVEL%


:run
echo run
exit /b %ERRORLEVEL%


:clean
echo clean
exit /b %ERRORLEVEL%
