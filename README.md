# coding — C++ 学习代码（按知识点整理）

整理日期：2026-12-07

## 目录结构

```
D:\coding\
├─ .vscode\tasks.json            # VS Code 构建任务（Ctrl+Shift+B）
├─ 01_basics\                    # C++ 基础语法
│   ├─ types_and_io\             # 数据类型、sizeof、char/string、输入输出、转义字符
│   ├─ operators\                # 算术/逻辑/三目/自增运算符
│   ├─ control_flow\             # 分支、循环、goto、continue、九九乘法表、水仙花数
│   ├─ functions\                # 函数定义、分文件、函数重载、void、swap
│   ├─ arrays\                   # 一维/二维数组、遍历、求和、逆置、最值
│   └─ basic_exercises\          # 综合小练习（鸡兔同笼、枚举、Hello World 等）
├─ 02_pointers\                  # 指针
│   ├─ pointer_basics\           # 指针定义、取值、指针强度
│   ├─ pointer_and_array_function\ # 指针与数组、指针与函数、指针交换
│   ├─ const_and_null\           # const 指针、野指针与空指针
│   └─ pointer_and_struct\       # 指针与结构体
├─ 03_structs\                   # 结构体基础、结构体数组、结构体函数、const 结构体、结构体嵌套
├─ 04_oop\                       # 面向对象
│   ├─ class_and_object\         # 类与对象、构造/析构、拷贝、静态成员、封装、对象模型
│   ├─ inheritance\              # 继承基础、三种继承方式、同名成员、多继承、菱形继承
│   ├─ polymorphism\             # 虚函数、纯虚函数/抽象类、虚析构、多态计算器
│   └─ operator_overloading\     # +、=、<<、==、++、() 运算符重载
├─ 05_algorithms\                # 算法
│   ├─ sorting\                  # 快速排序、冒泡排序
│   ├─ dynamic_programming\      # LCS、数字三角形、不同子序列
│   ├─ graph\                    # Kruskal 最小生成树、图的存储
│   ├─ divide_and_conquer\       # 棋盘覆盖
│   ├─ greedy\                   # 汽车加油（贪心）
│   ├─ backtracking\             # 图着色（回溯）
│   └─ math_and_probability\     # 生日悖论、快速幂、概率题
├─ 06_projects\                  # 小项目
│   ├─ contact_manager\          # 通讯录管理系统
│   └─ games\                    # 猜数字
├─ 07_notes\                     # 笔记与资料
│   ├─ ahp\                      # 层次分析法（md/xlsx/png）
│   ├─ mysql\                    # MySQL 学习笔记
│   ├─ excel_operation\          # Excel OLE 读写
│   └─ misc\                     # 杂项（洛谷页面、空模板、整理日志）
└─ 08_graphics\                  # EasyX 图形
```

