@echo off
rem
rem =======================================================
rem  一键同步：把本文件夹的代码提交并推送到 GitHub
rem  用法：双击运行；或命令行执行 sync.bat 提交说明
rem
rem =======================================================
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
if "%MSG%"=="" set /p MSG=请输入本次提交说明（直接回车默认 update）:
if "%MSG%"=="" set MSG=update
git commit -m "%MSG%"
git push
if %errorlevel%==0 (
    echo.
    echo === 同步完成！代码已保存到 GitHub ===
) else (
    echo.
    echo !!! 推送失败：提交已存在本地，但没有上传到 GitHub !!!
    echo !!! 请查看上方报错信息；网络问题可稍后在终端执行 git push 重试 !!!
)
pause
