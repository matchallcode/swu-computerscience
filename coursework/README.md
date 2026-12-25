<a id="top"></a>
<div align="center">

# 🎓 SWU · 高校学习互助 / University Learning Together

**swu-computerscience / coursework**

从一道题的思路，到一门课的积累。让认真留下的笔记与代码，成为下一位同学的起点。<br>
From the idea behind one exercise to the knowledge built across a course, let thoughtful notes and code give the next student a starting point.

**西南大学 · 计算机科学与技术 / Southwest University · Computer Science and Technology**<br>
课程练习 · 经验交流 · 共同完善 / Course exercises · Shared experience · Collaborative improvement

[📚 找课程 / Find a course](#课程导航) · [🚀 开始使用 / Get started](#开始使用) · [🧭 看目录 / Repository map](#仓库地图) · [🧪 回归检查 / Regression checks](#回归检查)

[💬 提问交流 / Ask and discuss](https://github.com/matchallcode/swu-computerscience/issues) · [🤝 参与共建 / Contribute](#参与共建)

</div>

---

<a id="关于这里--about-this-repository"></a>
## 关于这里 / About this directory

这里是 `swu-computerscience` 的课程作业目录，由原 `swu-homework` 内容整理而来，欢迎本校与其他高校的同学交流解题思路、补充学习经验、一起修正错误。

This coursework directory in `swu-computerscience` brings together the original `swu-homework` materials for Computer Science and Technology at Southwest University. Students here and at other universities are welcome to discuss solutions, share learning experience, and correct mistakes together.

[返回统一仓库首页 / Back to repository home](../README.md) · [ICPC 练习与笔记 / ICPC practice and notes](../icpc/README.md)

目前已收录 **2026 年秋季《高级语言程序设计（C 语言）》71 份独立 C 语言练习源码**，以及 **1 个 C++ Hello World 示例**。内容随贡献逐步积累，完整文件清单及已知旧名映射见[课程索引](./2026秋季高级语言程序设计%28C语言%29/README.md)。

This directory currently contains **71 standalone C exercise sources for Autumn 2026 Advanced Programming (C)** and **1 C++ Hello World example**. Contributions gradually expand the collection; the [course index](./2026秋季高级语言程序设计%28C语言%29/README.md) lists every source and the known previous filenames.

> **先尝试，再参考，再分享。 / Try first, consult references, then share.**<br>
> 希望你在这里找到的不只是一个写法，还有理解问题、验证结果和表达思路的方法。<br>
> We hope you find not just an implementation, but ways to understand problems, verify results, and explain your reasoning.

<a id="课程导航"></a>
## 📚 课程导航 / Course navigation

| 学期 / Semester | 课程 / Course | 资源入口 / Resources |
| :--- | :--- | :--- |
| 2026 秋季 / Autumn 2026 | 高级语言程序设计（C 语言） / Advanced Programming (C) | [课程目录与题名索引 / Course directory and exercise index](./2026秋季高级语言程序设计%28C语言%29/) · [欧歌练习 / Ouge exercises](./2026秋季高级语言程序设计%28C语言%29/欧歌/) · [超星练习 / Chaoxing exercises](./2026秋季高级语言程序设计%28C语言%29/超星/) |

### 按主题找练习 / Find exercises by topic

| 主题与入口 / Topic and link | 已收录内容 / Included content | C 文件数 / C files |
| :--- | :--- | ---: |
| [顺序结构 / Sequential statements](./2026秋季高级语言程序设计%28C语言%29/欧歌/C语言顺序结构/) | 公式计算、字符输入、格式化输出<br>Formula evaluation, character input, formatted output | 3 |
| [选择结构初步 / Introductory selection](./2026秋季高级语言程序设计%28C语言%29/欧歌/C语言选择结构初步/) | 一元二次方程求根、三角形面积、倍数判断、字母大小写转换、求最大值<br>Quadratic roots, triangle area, divisibility, letter-case conversion, maximum selection | 5 |
| [选择结构进阶 / Advanced selection](./2026秋季高级语言程序设计%28C语言%29/欧歌/C语言选择结构进阶/) | 三角形分类、分段函数、大小写转换、成绩分等、简单计算器<br>Triangle classification, piecewise functions, case conversion, grade categories, a simple calculator | 5 |
| [循环结构初步 / Introductory loops](./2026秋季高级语言程序设计%28C语言%29/欧歌/C语言结构循环初步/) | 数据统计、严格小于 n 的正偶数求和、while 阶乘、分数求和<br>Counting, positive-even sums strictly below n, while-loop factorial, fraction sums | 5 |
| [循环结构进阶 / Advanced loops](./2026秋季高级语言程序设计%28C语言%29/欧歌/C语言循环结构进阶/) | 正负数与零统计、百钱买百鸡、素数、九九乘法表、水仙花数<br>Positive/negative/zero counts, the hundred-chickens puzzle, primality, multiplication table, Armstrong numbers | 5 |
| [一维数组 / One-dimensional arrays](./2026秋季高级语言程序设计%28C语言%29/欧歌/C语言一维数组/) | Fibonacci 数列、成绩统计、逆序数字分离、三位约数枚举<br>Fibonacci sequence, grade statistics, reverse digit extraction, three-digit divisor enumeration | 4 |
| [二维数组 / Two-dimensional arrays](./2026秋季高级语言程序设计%28C语言%29/欧歌/C语言二维数组/) | 最大值与下标、每行最大值、矩阵转置、行求和、主对角线求和<br>Maximum and indices, row maxima, matrix transpose, row sums, main-diagonal sum | 5 |
| [函数初步 / Introductory functions](./2026秋季高级语言程序设计%28C语言%29/欧歌/C语言函数初步/) | 回文、条件求和、圆柱体积、素数、重复数字求和<br>Palindromes, conditional sums, cylinder volume, primality, repeated-digit sums | 5 |
| [函数进阶 / Advanced functions](./2026秋季高级语言程序设计%28C语言%29/欧歌/C语言函数进阶/) | Fibonacci 数列、数组最小值、平均值统计、因子求和<br>Fibonacci sequence, array minimum, above-average counts, divisor sums | 4 |
| [文件与字符 / Files and characters](./2026秋季高级语言程序设计%28C语言%29/欧歌/文件/) | 字符分类、二进制读写、字符读写、文件字符统计<br>Character classification, binary I/O, character I/O, file character counts | 5 |
| [超星练习 / Chaoxing exercises](./2026秋季高级语言程序设计%28C语言%29/超星/) | Hello World、整数求和与交换、时间差、体积重量、温度转换、自增自减、消息长度、文件读取、字符统计及文件分类计数<br>Hello World, integer sums and swapping, time difference, dimensional weight, temperature conversion, increment/decrement, message length, file reading, character counts and file-based classification | 12 |
| [超星作业 1 / Chaoxing assignment 1](./2026秋季高级语言程序设计%28C语言%29/超星/作业1%20Practice%20on%20Structured%20Programming%20and%20Arrays/) | 正弦近似、字符转换、日期格式、矩阵鞍点、佣金计算、选择排序<br>Sine approximation, character conversion, date formatting, saddle points, commission calculation, selection sort | 6 |
| [学院 FTP 系统 / College FTP system](./2026秋季高级语言程序设计%28C语言%29/学院FTP系统/) | 闰年判断<br>Leap-year check | 1 |
| [其他练习索引 / Other exercise index](./2026秋季高级语言程序设计%28C语言%29/README.md#additional-exercises) | 课程目录中的 5 份练习及 `素数/` 下的 1 份练习<br>Five exercises at the course-directory root and one under `素数/` | 6 |

以上各行按目录分别统计，共 71 个 C 源文件。

The directory counts above total 71 C source files.

**其他入口 / Other links:** [C++ 你好世界 / C++ Hello World](./examples/cpp/你好世界_hello_world.cpp) · [MIT 许可证 / MIT license](./LICENSE)

<a id="开始使用"></a>
## 🧭 第一次来，从这里开始 / Start here on your first visit

1. **找对应课程与主题。** 从上方导航进入目录，点击 `.c` 或 `.cpp` 文件即可阅读。<br>**Find your course and topic.** Follow the navigation above and open a `.c` or `.cpp` file to read it.
2. **结合自己的题目理解代码。** 对照输入输出要求，先写出思路，再比较不同实现；课程要求可能随学期调整。<br>**Read the code alongside your assignment.** Check its input/output requirements, develop your own approach, then compare implementations. Requirements may change between semesters.
3. **挑一个文件单独运行。** 练习通常是独立程序，请使用对应的 C / C++ 编译器，不要把多个含 `main` 的文件一起编译。<br>**Run one file at a time.** Exercises are generally standalone programs. Use the appropriate C or C++ compiler and do not link multiple files containing `main` into one executable.
4. **把发现留给后来者。** 遇到错误、边界情况或更清楚的解释，可以发起 Issue 或提交 Pull Request。<br>**Leave your findings for the next student.** Open an Issue or submit a Pull Request for errors, edge cases, or clearer explanations.

<details>
<summary><b>💻 想下载到本地？展开查看 / Want a local copy? Expand this section</b></summary>

可以在仓库首页选择 **Code → Download ZIP**，也可以使用 Git：

Choose **Code → Download ZIP** on the repository home, or use Git:

```bash
git clone https://github.com/matchallcode/swu-computerscience.git
cd swu-computerscience/coursework
```

单文件编译示例（Linux / macOS 或 Git Bash，已安装 GCC）：

Compile a single file (Linux / macOS or Git Bash, with GCC installed):

```bash
mkdir -p build
gcc "2026秋季高级语言程序设计(C语言)/超星/你好世界_hello_world.c" -o build/hello
./build/hello
```

编译结果统一放在已被 Git 忽略的 `build/` 中。Windows PowerShell 可先执行 `New-Item -ItemType Directory -Force build | Out-Null`，编译时指定 `-o build/hello.exe`，再运行 `.\build\hello.exe`。其他题目可能需要输入数据或额外的数学库链接选项，请按源码与编译器提示调整。

Keep compiled output in the Git-ignored `build/` directory. In Windows PowerShell, first run `New-Item -ItemType Directory -Force build | Out-Null`, compile with `-o build/hello.exe`, then run `.\build\hello.exe`. Other exercises may need input data or extra math-library linker options; adjust commands according to the source and compiler messages.

C++ 示例使用 C++ 编译器：

Use a C++ compiler for the C++ example:

```bash
g++ "examples/cpp/你好世界_hello_world.cpp" -o build/hello_cpp
./build/hello_cpp
```

文件读写练习请留意运行时工作目录；固定的 `f.txt`、`input.txt`、`output.txt` 不随源码改名。写文件的程序可能覆盖目标文件，请在单独的临时目录测试。

For file I/O exercises, check the runtime working directory. Fixed names such as `f.txt`, `input.txt`, and `output.txt` do not change with source filenames. File-writing programs may overwrite their targets; test them in a separate temporary directory.

</details>

<a id="回归检查"></a>
### 已有回归检查 / Existing regression checks

在统一仓库的 `coursework/` 目录执行（需要 Python 3 和可在命令行调用的 GCC；Windows 可用 `python` 替换 `python3`）：

Run from the unified repository’s `coursework/` directory (requires Python 3 and GCC on the command line; on Windows, `python` may replace `python3`):

```bash
python3 -m unittest discover -s tests -v
```

当前测试仅覆盖[保存到 sum 的 A+B 练习](tests/test_sum_two_integers_stored.py)，检查编译格式警告和 12 组 64 位整数用例；不代表其他课程练习均已验证，也不代表在线评测通过。测试使用临时目录存放可执行文件，Python 缓存也应保持在 Git 跟踪范围之外。

The current test covers only the [A+B exercise that stores its result in sum](tests/test_sum_two_integers_stored.py), checking compile-time format warnings and 12 signed 64-bit integer cases. It does not validate every other exercise or establish online-judge acceptance. Executables are stored in a temporary directory; Python caches should also remain outside Git tracking.

<a id="仓库地图"></a>
## 🗂️ 仓库地图 / Repository map

<details open>
<summary><b>展开课程与练习目录 / Expand the course and exercise directories</b></summary>

```text
coursework/
├── 2026秋季高级语言程序设计(C语言)/
│   ├── 欧歌/
│   │   ├── C语言顺序结构/
│   │   ├── C语言选择结构初步/
│   │   ├── C语言选择结构进阶/
│   │   ├── C语言结构循环初步/
│   │   ├── C语言循环结构进阶/
│   │   ├── C语言一维数组/
│   │   ├── C语言二维数组/
│   │   ├── C语言函数初步/
│   │   ├── C语言函数进阶/
│   │   └── 文件/
│   ├── 超星/
│   │   └── 作业1 Practice on Structured Programming and Arrays/
│   ├── 学院FTP系统/
│   ├── 素数/
│   ├── *.c                 # 5 份独立练习 / 5 standalone exercises
│   └── README.md
├── examples/
│   └── cpp/
│       └── 你好世界_hello_world.cpp
├── tests/
│   └── test_sum_two_integers_stored.py
├── README.md
└── LICENSE
```

以上展示学习资源与测试目录，省略仓库配置文件。中文目录名保持不变；课程 `README.md` 提供双语题名、新旧文件名和历史别名的完整索引。

The tree shows learning resources and tests, omitting repository configuration. Chinese directory names are unchanged; the course `README.md` provides the complete bilingual exercise index with new names, previous names, and historical aliases.

目录释义：`2026秋季高级语言程序设计(C语言)` 为 Autumn 2026 Advanced Programming (C)；`欧歌` 为 Ouge；`超星` 为 Chaoxing；各知识点目录的中英文名称见上方主题导航，`文件` 为 Files。

Directory-name guide: `2026秋季高级语言程序设计(C语言)` means Autumn 2026 Advanced Programming (C), `欧歌` means Ouge, and `超星` means Chaoxing. The topic navigation above pairs the topic-directory names with English equivalents; `文件` means Files.

</details>

<a id="参与共建"></a>
## 🤝 参与共建 / Contributing

一处勘误、一段思路说明、一个边界测试，都能让这份资料更有用。

A correction, an explanation, or an edge-case test can make these resources more useful.

| 你想做什么 / Your goal | 可以这样参与 / How to contribute |
| :--- | :--- |
| 提问或反馈错误 / Ask a question or report an error | 先搜索[已有 Issues](https://github.com/matchallcode/swu-computerscience/issues)，没有相同问题再新建。<br>Search [existing Issues](https://github.com/matchallcode/swu-computerscience/issues) first and open a new one if no matching report exists. |
| 改进现有内容 / Improve existing material | Fork 仓库，在独立分支修改对应文件，提交 Pull Request。<br>Fork the repository, edit the relevant files on a separate branch, and submit a Pull Request. |
| 补充课程或资料 / Add a course or resources | 先用 Issue 说明课程、学期与内容，再按现有目录风格整理。<br>Describe the course, semester, and material in an Issue first, then follow the existing directory structure. |
| 暂时不熟悉 Git / Not yet familiar with Git | 直接在 Issue 中写清建议、文件位置与示例，也是一份贡献。<br>A clear Issue describing your suggestion, file location, and examples is also a contribution. |

### 提交前的小清单 / Before-you-submit checklist

- **放对位置：** 沿用“课程 → 练习来源 → 知识点”的目录结构，保留课程目录的完整名称；新增课程请同步补充首页导航。<br>**Use the right location:** Follow “course → exercise source → topic,” retain full course-directory names, and update the home navigation when adding a course.
- **命名清楚：** 人工查找的源码与普通文档采用“中文名_english_name”双语文件名，如 `三个数的最大值_max_of_three.c`。`README.md`、`copilot-instructions.md`、`LICENSE`、`.gitignore`、工作流、测试发现文件名及程序约定的数据文件名保持固定；如课程要求固定提交文件名，应遵循原要求并在索引注明。<br>**Name files clearly:** Use bilingual `中文名_english_name` filenames for human-browsed source and ordinary documentation, such as `三个数的最大值_max_of_three.c`. Keep fixed names for `README.md`, `copilot-instructions.md`, `LICENSE`, `.gitignore`, workflows, test-discovery files, and program-defined data files. Follow any course-required submission filename and note it in the index.
- **讲清内容：** 文档按中文在前、对应英文紧随的方式维护，包括标题、表格、模板和操作步骤；说明适用学期、题目背景或知识点，代码修改附运行环境与输入输出示例。<br>**Explain the content:** Maintain documentation in Chinese followed immediately by equivalent English, including headings, tables, templates, and instructions. State the applicable semester, assignment context, or topic; include the runtime environment and input/output examples for code changes.
- **自己检查：** 确认可编译、示例结果合理，必要时补充边界情况；检查重命名后的链接和命令，不要上传编译产物，不宣称未运行的测试通过。<br>**Check your work:** Confirm compilation and sensible sample results, add edge cases where needed, and check links and commands after renaming. Do not upload build artifacts or claim that unrun tests passed.
- **控制范围：** 一次 PR 尽量围绕一门课、一个主题或一类修正，方便讨论与审核。<br>**Keep changes focused:** Keep each PR centered on one course, topic, or type of correction to make discussion and review easier.

协作细则见[开发流程](../.github/开发流程_DEVELOPMENT_FLOW.md)、[自动标签说明](../.github/自动标签说明_AUTO_LABELER.md)及 [Copilot 仓库说明](../.github/copilot-instructions.md)。

See the [development flow](../.github/开发流程_DEVELOPMENT_FLOW.md), [automatic-labeling guide](../.github/自动标签说明_AUTO_LABELER.md), and [Copilot repository instructions](../.github/copilot-instructions.md) for collaboration details.


### 文档路径映射 / Documentation path mapping

| 整理前路径 / Previous path | 双语路径 / Bilingual path |
| :--- | :--- |
| `.github/AUTO_LABELER.md` | [`.github/自动标签说明_AUTO_LABELER.md`](../.github/自动标签说明_AUTO_LABELER.md) |
| `.github/DEVELOPMENT_FLOW.md` | [`.github/开发流程_DEVELOPMENT_FLOW.md`](../.github/开发流程_DEVELOPMENT_FLOW.md) |

两个 `README.md` 和 `.github/copilot-instructions.md` 保留固定名称，正文均采用中英双语。全部源码的当前路径及已知旧名按目录列于[课程索引](./2026秋季高级语言程序设计%28C语言%29/README.md)。

Both `README.md` files and `.github/copilot-instructions.md` retain their fixed names and contain bilingual text. The [course index](./2026秋季高级语言程序设计%28C语言%29/README.md) lists every source's current path, with known previous names and aliases where available, grouped by directory.

<details>
<summary><b>💬 不知道怎样提问？参考这个格式 / Not sure how to ask? Use this template</b></summary>

- **课程 / 学期： / Course / semester:**
- **相关文件或题目： / Related file or exercise:**
- **已经尝试的方法： / What you have tried:**
- **输入与预期输出： / Input and expected output:**
- **实际结果 / 报错： / Actual result / error:**
- **编译器与系统（如涉及运行）： / Compiler and operating system (if execution is involved):**

粘贴最小必要的代码和报错即可，发送前请移除个人信息。

Paste only the minimum necessary code and error messages, and remove personal information before posting.

</details>

## 🌱 共享约定 / Sharing guidelines

- **尊重课程要求。** 参考代码用于学习与讨论，请独立完成需要独立提交的作业；引用他人成果时注明来源。<br>**Respect course requirements.** Reference code is for learning and discussion. Complete independently assigned work yourself and credit others when citing their work.
- **只分享有权公开的内容。** 教材扫描件、未获授权的课件与试题、受限制的课程资料不应上传。<br>**Share only what you have the right to publish.** Do not upload textbook scans, unauthorized slides or exam questions, or restricted course materials.
- **保护彼此的隐私。** 提交前移除学号、联系方式、成绩、账号凭据等信息。<br>**Protect each other’s privacy.** Remove student IDs, contact details, grades, account credentials, and similar information before submitting.
- **一起纠错。** 内容可能存在疏漏；如发现代码问题或涉及版权、隐私的内容，请通过 Issue 指明文件位置，避免再次公开敏感信息。<br>**Correct mistakes together.** Material may contain errors or omissions. Report code, copyright, or privacy issues with the file location in an Issue, without republishing sensitive information.

## 📄 许可证 / License

本目录保留原 [MIT 许可证](./LICENSE)，使用、复制或修改相关软件及文档时，请保留许可证要求的版权与许可声明。第三方材料的权利与授权范围需另行核实。`LICENSE` 保留原始英文法律文本；本段双语介绍不替代或修改许可证。

This directory retains its original [MIT license](./LICENSE). Preserve the required copyright and permission notices when using, copying, or modifying the software and documentation. Verify rights and permissions for third-party materials separately. `LICENSE` retains its original English legal text; this bilingual explanation neither replaces nor modifies it.

---

<div align="center">

**把学会的分享出来，把走过的路照亮一点。**<br>
**Share what you have learned and make the path a little clearer for others.**

感谢每一位愿意提问、纠错和分享的同学。🌿<br>
Thank you to every student who asks questions, corrects mistakes, and shares what they know. 🌿

[回到顶部 / Back to top](#top)

</div>
