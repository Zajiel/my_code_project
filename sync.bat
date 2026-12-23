@echo off
rem
rem =======================================================
rem  一键同步：把本文件夹的代码提交并推送到 GitHub
rem  用法：双击运行；或命令行执行 sync.bat 提交说明
rem =======================================================
rem --- 推送自动重试设置（可按需修改）---
set RETRY_MAX=3
set RETRY_WAIT=5
cd /d "%~dp0"
git add -A
echo --- 本次待提交的改动 ---
git status --short
git diff --cached --quiet
if %errorlevel%==0 (
    echo 没有需要提交的改动，仓库已是最新。
    pause
    exit /b 0
)
set MSG=%~1
if "%MSG%"=="" set /p MSG=请输入本次提交说明（直接回车默认 update）：
if "%MSG%"=="" set MSG=update
git commit -m "%MSG%"
echo.
echo --- 开始推送（失败会自动重试，最多 %RETRY_MAX% 次）---
set /a TRY=0
:retry
set /a TRY+=1
git push
if %errorlevel%==0 goto ok
if %TRY% GEQ %RETRY_MAX% goto fail
echo 第 %TRY% 次推送失败，%RETRY_WAIT% 秒后重试...
set /a PINGN=%RETRY_WAIT%+1
ping -n %PINGN% 127.0.0.1 >nul
goto retry
:ok
echo.
echo === 同步完成！代码已保存到 GitHub ===
pause
exit /b 0
:fail
echo.
echo !!! 推送失败（已重试 %RETRY_MAX% 次）：提交已存在本地，但没有上传到 GitHub !!!
echo !!! 请查看上方报错信息；网络问题可稍后在终端执行 git push 重试 !!!
pause
exit /b 1
