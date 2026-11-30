# 专升本 C 语言学习资料

一套为**专升本 C 语言考试**整理的学习资料：学习路线 + 10 章讲义 + 37 个可运行代码示例 + 32 道练习题。

内容按“基础语法 → 流程控制 → 数组 → 函数 → 指针 → 字符串 → 结构体/链表 → 文件 → 排序查找 → 应试”的顺序编排，每一章都有考点清单、代码示例、易错点和自测题。

## 内容一览

| 模块 | 内容 | 入口 |
|------|------|------|
| 学习路线 | 考纲分析、知识点优先级、10 周计划、三轮复习法 | [docs/00-学习路线与考纲](docs/00-学习路线与考纲.md) |
| 讲义 | 10 章，覆盖专升本 C 语言全部核心考点 | [docs/](docs/) |
| 代码示例 | 37 个 `.c` 文件，全部编译运行通过 | [code/](code/) |
| 练习题库 | 选择 10 + 填空 10 + 程序阅读 6 + 编程 6 | [exercises/题库.md](exercises/题库.md) |
| 参考答案 | 全部答案与解析，编程题附可运行代码 | [exercises/参考答案.md](exercises/参考答案.md) |

## 目录结构

```text
专升本C语言/
├── README.md
├── .gitignore
├── docs/                          # 讲义
│   ├── 00-学习路线与考纲.md
│   ├── 01-基础语法.md
│   ├── 02-流程控制.md
│   ├── 03-数组.md
│   ├── 04-函数与递归.md
│   ├── 05-指针.md
│   ├── 06-字符串.md
│   ├── 07-结构体与链表.md
│   ├── 08-文件操作.md
│   ├── 09-排序与查找.md
│   └── 10-易错点与应试技巧.md
├── code/                          # 可运行示例（按章节分目录）
│   ├── 01_basics/                 # 基础语法（4 个）
│   ├── 02_control/                # 流程控制（3 个）
│   ├── 03_array/                  # 数组（5 个）
│   ├── 04_function/               # 函数与递归（5 个）
│   ├── 05_pointer/                # 指针（3 个）
│   ├── 06_string/                 # 字符串（5 个）
│   ├── 07_struct/                 # 结构体与链表（4 个）
│   ├── 08_file/                   # 文件操作（3 个）
│   └── 09_algo/                   # 排序与查找（5 个）
└── exercises/
    ├── 题库.md
    ├── 参考答案.md
    └── answers/                   # 编程题参考代码（6 个）
```

## 10 周学习路线

| 周次 | 主题 | 对应讲义 | 代码 |
|:----:|------|----------|------|
| 第 1 周 | 基础语法 | [01-基础语法](docs/01-基础语法.md) | [code/01_basics](code/01_basics/) |
| 第 2 周 | 流程控制 | [02-流程控制](docs/02-流程控制.md) | [code/02_control](code/02_control/) |
| 第 3 周 | 数组 | [03-数组](docs/03-数组.md) | [code/03_array](code/03_array/) |
| 第 4 周 | 函数与递归 | [04-函数与递归](docs/04-函数与递归.md) | [code/04_function](code/04_function/) |
| 第 5 周 | 指针 | [05-指针](docs/05-指针.md) | [code/05_pointer](code/05_pointer/) |
| 第 6 周 | 字符串 | [06-字符串](docs/06-字符串.md) | [code/06_string](code/06_string/) |
| 第 7 周 | 结构体与链表 | [07-结构体与链表](docs/07-结构体与链表.md) | [code/07_struct](code/07_struct/) |
| 第 8 周 | 文件与算法 | [08-文件操作](docs/08-文件操作.md) · [09-排序与查找](docs/09-排序与查找.md) | [code/08_file](code/08_file/)、[code/09_algo](code/09_algo/) |
| 第 9 周 | 专项刷题 | [题库](exercises/题库.md) | —— |
| 第 10 周 | 模拟冲刺 | [10-易错点与应试技巧](docs/10-易错点与应试技巧.md) | —— |

完整计划、每日时间安排和自测清单见 [学习路线](docs/00-学习路线与考纲.md)。

## 快速开始

### 1. 准备编译器

任选一种：

- **MinGW-w64 / GCC**（推荐，命令行使用）
- **Dev-C++**（自带编译器，适合新手）
- **VS Code + C/C++ 扩展**（配合 MinGW-w64）

检查是否安装成功：

```bash
gcc --version
```

### 2. 编译运行第一个程序

```bash
gcc -std=c11 -Wall code/01_basics/hello.c -o hello
./hello
```

Windows PowerShell 下运行：

```powershell
gcc -std=c11 -Wall code/01_basics/hello.c -o hello.exe
.\hello.exe
```

如果输出中文乱码，先执行：

```powershell
chcp 65001
```

### 3. 编译某一章的全部代码

以第 1 章为例（Windows PowerShell）：

```powershell
cd code/01_basics
Get-ChildItem *.c | ForEach-Object {
    gcc -std=c11 -Wall $_.Name -o ($_.BaseName + ".exe")
}
```

Linux / macOS：

```bash
cd code/01_basics
for f in *.c; do gcc -std=c11 -Wall "$f" -o "${f%.c}"; done
```

> 部分程序需要输入（如 `grade.c`、`calculator.c`），按提示输入即可。

## 代码索引

### 第 1 章 基础语法

| 文件 | 内容 |
|------|------|
| [hello.c](code/01_basics/hello.c) | 第一个程序、printf、转义字符 |
| [data_types.c](code/01_basics/data_types.c) | 数据类型、sizeof、取值范围、无符号回绕 |
| [operators.c](code/01_basics/operators.c) | 算术/关系/逻辑运算符、自增、优先级 |
| [type_convert.c](code/01_basics/type_convert.c) | 自动转换、强制转换、浮点精度 |

### 第 2 章 流程控制

| 文件 | 内容 |
|------|------|
| [grade.c](code/02_control/grade.c) | if-else 多分支、成绩分级 |
| [leap_year.c](code/02_control/leap_year.c) | 逻辑运算符、闰年判断 |
| [calculator.c](code/02_control/calculator.c) | switch、break、除零判断 |

### 第 3 章 数组

| 文件 | 内容 |
|------|------|
| [array_stats.c](code/03_array/array_stats.c) | 求和、平均、最值、及格率 |
| [reverse_array.c](code/03_array/reverse_array.c) | 数组就地逆置 |
| [matrix_transpose.c](code/03_array/matrix_transpose.c) | 二维数组、矩阵转置 |
| [fibonacci.c](code/03_array/fibonacci.c) | 数组递推 |
| [prime.c](code/03_array/prime.c) | 嵌套循环、break、素数表 |

### 第 4 章 函数与递归

| 文件 | 内容 |
|------|------|
| [factorial.c](code/04_function/factorial.c) | 递归与循环、long long |
| [gcd_lcm.c](code/04_function/gcd_lcm.c) | 辗转相除法、最大公约数/最小公倍数 |
| [is_prime.c](code/04_function/is_prime.c) | 函数封装、返回值 |
| [hanoi.c](code/04_function/hanoi.c) | 汉诺塔、递归过程 |
| [scope_static.c](code/04_function/scope_static.c) | 局部/全局/static 变量 |

### 第 5 章 指针

| 文件 | 内容 |
|------|------|
| [swap.c](code/05_pointer/swap.c) | 值传递 vs 地址传递 |
| [pointer_array.c](code/05_pointer/pointer_array.c) | 指针遍历数组、指针算术 |
| [dynamic_array.c](code/05_pointer/dynamic_array.c) | malloc / realloc / free |

### 第 6 章 字符串

| 文件 | 内容 |
|------|------|
| [string_api.c](code/06_string/string_api.c) | strlen / strcpy / strcat / strcmp / strchr |
| [string_impl.c](code/06_string/string_impl.c) | 手写 strlen / strcpy / strcmp |
| [palindrome.c](code/06_string/palindrome.c) | 双指针判断回文 |
| [word_count.c](code/06_string/word_count.c) | 状态标记统计单词 |
| [string_sort.c](code/06_string/string_sort.c) | 字符串数组排序 |

### 第 7 章 结构体与链表

| 文件 | 内容 |
|------|------|
| [student_struct.c](code/07_struct/student_struct.c) | 结构体数组、按成员排序 |
| [struct_pointer.c](code/07_struct/struct_pointer.c) | 结构体指针、`->`、传参 |
| [linked_list.c](code/07_struct/linked_list.c) | 单链表创建、遍历、删除、释放 |
| [enum_union.c](code/07_struct/enum_union.c) | 枚举、共用体、内存共享 |

### 第 8 章 文件操作

| 文件 | 内容 |
|------|------|
| [file_write_read.c](code/08_file/file_write_read.c) | fprintf / fscanf 文本读写 |
| [student_file.c](code/08_file/student_file.c) | fwrite / fread 结构体存取 |
| [file_copy.c](code/08_file/file_copy.c) | fgetc / fputc、EOF、文件复制 |

### 第 9 章 排序与查找

| 文件 | 内容 |
|------|------|
| [bubble_sort.c](code/09_algo/bubble_sort.c) | 冒泡排序（带提前结束优化） |
| [selection_sort.c](code/09_algo/selection_sort.c) | 选择排序 |
| [insertion_sort.c](code/09_algo/insertion_sort.c) | 插入排序 |
| [quick_sort.c](code/09_algo/quick_sort.c) | 快速排序、分治 |
| [binary_search.c](code/09_algo/binary_search.c) | 二分查找 |

## 怎么用这份资料

1. **先看路线**：读 [学习路线](docs/00-学习路线与考纲.md)，按自己的考试时间调整周数。
2. **按章学习**：读讲义 → 手敲对应代码 → 改数据观察结果 → 做自测题。
3. **专项刷题**：完成 [题库](exercises/题库.md)，对照 [参考答案](exercises/参考答案.md) 整理错题。
4. **考前冲刺**：只看 [易错点与应试技巧](docs/10-易错点与应试技巧.md) 和自己的错题本。

> 最重要的原则：**代码一定要手敲**，不要复制粘贴。看懂和写出来是两种能力，考试只考后者。

## 常见问题

### Q1：提示 `'gcc' 不是内部或外部命令`

说明没有安装 GCC，或者没有把 `bin` 目录加入系统 `PATH`。可以安装 MinGW-w64 或 Dev-C++，然后在命令行验证 `gcc --version`。

### Q2：运行结果里的中文是乱码

Windows 控制台默认编码可能是 GBK，执行 `chcp 65001` 切换到 UTF-8 后再运行。VS Code 的集成终端通常没有这个问题。

### Q3：为什么有的程序运行后停住了

需要输入的程序（如 `grade.c`、`calculator.c`）在等待你输入，按提示输入后回车即可。

### Q4：代码能在考试用的编译器上运行吗

全部代码使用标准 C（C11），只依赖标准库，GCC、Clang、MSVC、Dev-C++ 自带的编译器都能编译。

### Q5：文档里的链接打不开

请确认是从仓库根目录打开 `README.md`，并保持目录结构不变。

## 上传到 GitHub

本目录是一份**独立资料**，可以单独作为一个仓库上传。

### 方式一：网页上传

1. 在 GitHub 新建仓库（不要勾选自动生成 README）。
2. 进入仓库，点击 **Add file → Upload files**。
3. 把本文件夹里的全部内容拖进去，提交即可。

### 方式二：命令行

先把 `专升本C语言` 文件夹复制到其他位置（不要嵌在另一个 Git 仓库里），然后：

```bash
cd 专升本C语言
git init
git add .
git commit -m "feat: 专升本 C 语言学习路径与代码示例"
git branch -M main
git remote add origin https://github.com/你的用户名/你的仓库名.git
git push -u origin main
```

## 许可

本资料仅供学习交流使用，欢迎 Fork、分享和用于教学，转载请注明出处。

---

如果这份资料对你有帮助，欢迎点一个 ⭐ Star。
