echo off

REM Always run this script file from the folder where the makefile resides.
REM Do not forget to update "WaijungRoot" to Waijung's root directory.
set WaijungRoot=C:\waijung18_11a\waijung_18.11a
set WaijungGnuArmPath=C:\waijung18_11a\waijung_18.11a\utils\gnu_tools_arm_embedded\bin

echo on
REM Check which toolchain is used
"%WaijungGnuArmPath%\arm-none-eabi-gcc" --version

"%WaijungRoot%\utils\gnumake382-w32\gnumake382-w32" -f deneme.mk 
REM "%WaijungRoot%\utils\gnumake382-w32\gnumake382-w32" -f deneme.mk clean-obj

