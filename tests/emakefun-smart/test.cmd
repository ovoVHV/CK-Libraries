@echo off
setlocal
rem Run from a Visual Studio x64 Native Tools command prompt.
set "S=%~dp0"
for %%i in ("%S%..\..") do set "R=%%~fi"
set "B=%R%\emakefun_bmp280\libraries"
set "T=%R%\emakefun_tcs34725\libraries"
pushd "%TEMP%" || exit /b 1
set "L=%R%\emakefun_speech_ld3320\libraries\emakefun_speech_recognizer\src"
cl /nologo /EHsc /std:c++17 /I"%S%." /I"%B%\EmakefunBMP280\src" /I"%B%\EmakefunBmp280Adapter\src" /I"%T%\EmakefunTCS34725\src" /I"%T%\EmakefunTcs34725Adapter\src" /I"%R%\emakefun_asr_serial\libraries\EmakefunAsrSerialAdapter\src" /I"%R%\emakefun_pdm_mic\libraries\EmakefunPdmMicAdapter\src" /I"%L%" "%S%driver_tests.cpp" "%B%\EmakefunBMP280\src\BMP280.cpp" "%T%\EmakefunTCS34725\src\tcs34725.cpp" "%L%\speech_recognizer.cpp" /Fe:ck_smart_driver_tests.exe && ck_smart_driver_tests.exe
set result=%errorlevel%
popd
exit /b %result%
