# C 与 Python 学习手记

我把自己写过的练习按主题放在这里。学 C 时，我关心指针指向哪里、数据在内存里怎么排。学 Python 时，我用短脚本把字节变换的每一步打印出来，对照手算结果。

## Pwn 学习笔记

[知识地图与 18 张概念卡](notes/pwn/README.md) · [最初五道练习](notes/pwn/basics.md) · [第一个月的面试复盘](notes/pwn/first-month.md)

从两道题看「删除」的不同含义。读一读[文件名消失后仍然存在的映射](notes/pwn/first-month.md#heart)，再看看[订单删除后没有更新的状态](notes/pwn/first-month.md#orders)。

## 从两个小问题开始

- **快指针先走几步？** 打开 [倒数第 k 个节点](learn/03_data_structures/kth_from_end.c)，画出 `A → B → C → NULL`。假设两个指针都从 A 出发，找倒数第二个节点时，慢指针最后要停在 B。快指针停在 C 和停在 NULL，起步时分别要领先几步？
- **三个字节为什么能写成四个字符？** 打开 [Base64 练习](02_encoding/base64_exercises.py)，找到 `Cat`。把 24 位按每组 6 位重新划分，得到下标 16、54、5、52。查标准表就能读出 `Q2F0`。

## C 语言

| 目录 | 练习内容 |
| --- | --- |
| [01_basics](learn/01_basics/) | 指针、结构体、素数判断 |
| [02_bits_and_strings](learn/02_bits_and_strings/) | 位图、字符串操作、手写 strlen 和 strcpy |
| [03_data_structures](learn/03_data_structures/) | 顺序表、单双链表、栈、队列、双指针 |
| [04_algorithms](learn/04_algorithms/) | 快速排序与归并排序 |
| [05_luogu](learn/05_luogu/) | 洛谷入门题 |
| [06_crypto](learn/06_crypto/) | XTEA 练习 |

## Python

| 目录 | 练习内容 |
| --- | --- |
| [01_basics](01_basics/) | 基础语法、字节与异或 |
| [02_encoding](02_encoding/) | Base64 分组、查表和自定义字母表 |
| [03_crypto](03_crypto/) | RC4 和 TEA 算法练习 |
| [04_reverse](04_reverse/) | 字节变换与逆运算 |
| [05_pwn](05_pwn/) | CTF 学习草稿 |
| [templates](templates/) | 可复用的 Python 练习模板 |
| [notes](notes/) | [解密脚本实战训练](notes/decoding_practice.md) |

## 复习时怎么用

部分文件是注释笔记或未完成的草稿。有的 C 文件只定义函数，有的 Python 文件直接运行没有输出。复习时可以单独挑一段，先写下预期结果，再用一个普通输入和一个边界输入核对。

新增练习用小写英文和下划线命名，例如 `singly_linked_list.c`。编译产物、缓存、虚拟环境和本地备份留在电脑上。
