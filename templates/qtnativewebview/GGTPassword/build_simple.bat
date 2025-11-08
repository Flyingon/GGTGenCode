@echo off
rem This script is now a wrapper for the unified build.bat script.
rem It maintains the original behavior of `build_simple.bat`:
rem - Builds the main application ('app')
rem - Uses 'Debug' configuration
rem - Supports optional 'clean' argument
rem
rem All additional arguments are forwarded to build.bat

setlocal enabledelayedexpansion

set "ARGS="
if /i "%1"=="clean" (
    set ARGS=--clean
    shift
)

call build.bat app Debug %ARGS% %*