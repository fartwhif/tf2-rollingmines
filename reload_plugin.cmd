@echo off
for /f "tokens=1,* delims==" %%i in (E:\tf2\server\tf\.env) do set "%%i=%%j"
cd /D "E:\tf2\downloads\rcon-0.10.3-win64\rcon-0.10.3-win64\"
rcon.exe -a "127.0.0.1:27015" -p %RCON_PASSWORD% "sm plugins reload %1"