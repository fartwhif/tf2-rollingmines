@echo off
set rcon=E:\tf2\downloads\rcon-0.10.3-win64\rcon-0.10.3-win64\rcon
set config=T:\server\tf\env.yaml
"%rcon%" --config "%config%" "sm plugins reload %1"