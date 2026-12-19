# my_code_project

我的代码仓库：蓝桥杯备赛练习 + 课程代码存档。

## 日常使用

1. 把写好的 .cpp 文件复制到本文件夹（建议按题号建子文件夹，例如 P1059-明明的随机数）
2. 双击 sync.bat，输入一句提交说明，自动完成提交和推送
3. 手动方式见下文「手动方式：只提交某一道题」

## 手动方式：只提交某一道题

适用场景：文件夹里有多处改动，但这次只想提交其中某个文件。

**打开终端**：打开本文件夹 → 点窗口顶部地址栏 → 输入 cmd → 回车。

**三条命令**（注意：单词和参数之间都要按一次空格键）：

```
git add P2670.cpp
git commit -m "AC 扫雷"
git push
```

**逐段格式拆解**（␣ = 按一次空格键）：

| 命令 | 拆解 | 说明 |
| --- | --- | --- |
| git add P2670.cpp | `git`␣`add`␣`P2670.cpp` | 文件名要与实际文件完全一致，含 .cpp 扩展名 |
| git commit -m "AC 扫雷" | `git`␣`commit`␣`-m`␣`"AC 扫雷"` | -m 后用英文双引号包住说明；引号内可以有空格 |
| git push | `git`␣`push` | 直接按回车 |

**常见报错速查**：

| 报错关键词 | 原因 |
| --- | --- |
| 'add' is not a git command | 漏打空格（打成了 gitadd） |
| did not match any file | 文件名或扩展名打错，或终端不在本文件夹 |
| not a git repository | 终端位置不对，用地址栏 cmd 法重开 |
| 引号报错 | 说明必须用英文双引号 " "，不能用中文引号 |

**两个相关命令**：

- `git add .`（add 后一个空格再加一个点）= 提交全部变化，等同 sync.bat 的效果
- `git status` = 随时查看当前哪些文件有变化

## 已配置好的环境

- .gitignore：C++ 模板，编译产物（.exe、.obj 等）不会被提交
- 本仓库和全局 Git 都使用 openssl TLS 通道（本机网络会干扰 Windows 默认的 schannel）
- GitHub 登录凭据已保存，推送不需要重新登录

## 仓库信息

- 地址：https://github.com/Zajiel/my_code_project
- 默认分支：main