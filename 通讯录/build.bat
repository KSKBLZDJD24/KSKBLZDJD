@echo off
chcp 936 >nul
call "D:\vs2\VC\Auxiliary\Build\vcvars64.bat" >nul
cl /EHsc /std:c++17 通讯录.cpp /Fe:通讯录.exe
if errorlevel 1 (
    echo 编译失败
    pause
    exit /b 1
)
echo 编译成功，正在运行...
通讯录.exe
pause