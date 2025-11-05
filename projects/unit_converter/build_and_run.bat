@echo off
echo Compiling all source files in the src folder...

REM Change directory to the script location (optional but helpful)
cd /d "%~dp0"

REM Set source and output
set SRC_DIR=src
set OUTPUT=main

REM Compile all .c files in the src directory
gcc %SRC_DIR%\*.c -o %OUTPUT%

REM Check if the build succeeded
if %errorlevel% neq 0 (
    echo.
    echo Build failed!
    pause
    exit /b %errorlevel%
)

echo.
echo Build succeeded!
echo Running the program...
echo.

.\%OUTPUT%

REM Delete the executable after running
echo.
echo Deleting %OUTPUT%.exe...
del %OUTPUT%.exe

echo Done.