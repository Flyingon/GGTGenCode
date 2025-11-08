@echo off
rem This script is now a wrapper for the unified build.bat script.
rem It maintains the original behavior of `build_windows.bat`:
rem - Builds the main application ('app')
rem - Uses 'Debug' configuration
rem - Always performs a clean build ('--clean')
rem
rem All additional arguments are forwarded to build.bat
call build.bat app Debug --clean %*