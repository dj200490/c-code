# c-code

这是军东的 C 语言学习仓库。

我是一名软件工程专业大一学生，正在学习 C 语言和数据结构，计划考研，未来希望从事 AI 方向的软件工程工作。这个仓库记录我每天约 1 小时的系统学习：写代码、做练习、整理笔记，并逐步完成完整项目。

## 仓库结构

```text
c-code/
├── exercises/
│   ├── coursework/       # 课程实验与作业
│   └── file-and-string/  # 文件和字符串练习
├── data-structures/      # 链表、栈、队列、树等数据结构
├── projects/             # 完整项目
└── notes/                # 学习笔记
```

## 已完成

- [x] 冒泡排序
- [x] 插入排序
- [x] 手机号遮挡练习
- [x] 课程实验：循环、控制结构、数组、结构体等 32 份练习
- [x] 文件与字符串练习 4 份
- [x] 链表删除偶数节点、反转链表

## 正在学习

- [ ] 二分查找
- [ ] 链表增删改查系统整理
- [ ] 栈和队列

## 后续计划

- [ ] 学生成绩管理系统：链表存储、增删改查、成绩排序、文件持久化
- [ ] 用 raylib 做一个贪吃蛇小游戏
- [ ] 学完 Python 基础后，开始 AI 入门项目

## 编译和运行

以排序练习为例，使用 GCC：

```bash
gcc -std=c11 -Wall -Wextra -o sorting exercises/sorting.c
./sorting
```

手机号遮挡练习：

```bash
gcc -std=c11 -Wall -Wextra -o mask_phone exercises/mask_phone.c
./mask_phone
```

Windows 下如果生成的是 `.exe` 文件，可以在 PowerShell 中运行：

```powershell
.\sorting.exe
.\mask_phone.exe
```

## 学习记录方式

每完成一次练习，记录三句话：

1. 我学到了什么？
2. 我卡在了哪里？
3. 我最后是怎样解决的？
