# 用 Python 写解密脚本 · 实战训练

> 写给**有 C 基础**的人。语言层面快速过，重点在**解题方法论**和**动手练习**。
> 预计用时：语言 40 分钟 + 方法论 30 分钟 + 练习 2~3 小时

---

# 第 0 部分：Python 语言速成（40 分钟）

## 0.1 变量：不用写类型

```c
// C
int a = 5;
float b = 3.14;
char c = 'x';
```

```python
# Python —— 不用写类型，不用分号
a = 5
b = 3.14
c = "x"
```

**这就是全部区别。** Python 自己会判断类型。

## 0.2 列表 = C 的数组

```c
// C
int arr[3] = {10, 20, 30};
printf("%d", arr[0]);      // 10
```

```python
# Python
arr = [10, 20, 30]
print(arr[0])              # 10
```

**注意**：Python 的列表可以**随便装不同类型**，还能**动态增长**：

```python
mix = [1, "abc", 3.14]     # 可以混装
arr = []
arr.append(10)             # 追加元素（相当于动态数组）
arr.append(20)
print(arr)                 # [10, 20]
```

## 0.3 字符串

```c
char s[] = "hello";
```

```python
s = "hello"
```

**字符串也可以像数组一样取单个字符**：

```python
s = "hello"
print(s[0])      # 'h'
print(s[-1])     # 'o'    ← 负数表示"倒数第几个"
print(len(s))    # 5
```

## 0.4 for 循环 ⭐

```c
// C
for (int i = 0; i < 5; i++) {
    printf("%d\n", i);
}
```

```python
# Python
for i in range(5):
    print(i)
```

**三处不同**：

| C | Python |
|---|---|
| `int i = 0;` | 不需要（`i` 自动出现） |
| `i < 5` | `range(5)` |
| `i++` | 不需要（自动递增） |
| `{ }` | **缩进**（4 个空格） |

**`range()` 用法**：

```python
range(5)        # 0,1,2,3,4        （共 5 个，不含 5）
range(1, 6)     # 1,2,3,4,5
range(0, 10, 2) # 0,2,4,6,8        （第三个参数是步长）
```

**如果你只需要循环次数，不关心 i**：

```python
for _ in range(5):      # 用下划线表示"这个变量我不用"
    print("hi")
```

## 0.5 字符 ↔ 数字 ⭐ 逆向量最常用

```c
// C —— 'A' 直接就是 65
printf("%d", 'A');       // 65
printf("%c", 65);        // A
```

```python
# Python —— 字符和数字是两种类型，要显式转换
print(ord("A"))          # 65     字符 → 数字
print(chr(65))           # A      数字 → 字符
```

**为什么必须转换？** 因为程序里的密文都是**数字**，而你要看的是**字符**。

## 0.6 print

```c
printf("%d", x);
printf("hello");
```

```python
print(x)
print("hello")
```

**不想换行**：

```python
print("a", end="")       # 等价于 C 的 printf("%c", 'a') 不带 \n
```

## 0.7 列表推导式 ⭐⭐ 最重要的语法糖

**这是 Python 在逆向里最大的优势。**

```c
// C —— 把每个字节异或 key
for (int i = 0; i < len; i++) {
    out[i] = arr[i] ^ key;
}
```

```python
# Python —— 一行
out = [x ^ key for x in arr]
```

读法：`[对每个x做什么 for x in 数据源]`

**再加个条件判断**：

```python
# 只保留偶数
evens = [x for x in arr if x % 2 == 0]
```

## 0.8 把字符列表拼成字符串

```python
chars = ['f', 'l', 'a', 'g']
s = ''.join(chars)          # 'flag'
print(s)
```

> `''.join(...)` = 用一个空字符串把列表里的东西**接起来**。

**通常和推导式连用**：

```python
cipher = [0x3c, 0x36, 0x3b]
key = 0x5A
print(''.join(chr(b ^ key) for b in cipher))
```

## 0.9 常用片段速查

```python
chr(97)                      # 数字 → 字符        → 'a'
ord("a")                     # 字符 → 数字        → 97
range(10)                    # 0~9
len(data)                    # 长度
bytes([0x59, 0x66])          # 数字列表 → 字节串
list(b)                      # 字节串 → 数字列表
bytes.fromhex("5966")        # hex 字符串 → 字节串
data.hex()                   # 字节串 → hex 字符串
''.join(chars)               # 字符列表 → 字符串
[expr for x in data]         # 列表推导式
```

## ✅ 第 0 部分自测

进交互模式（终端输入 `py`），敲这些，看结果对不对：

```
>>> chr(65)
>>> ord("a")
>>> [x * 2 for x in [1, 2, 3]]
>>> ''.join(chr(x) for x in [102, 108, 97, 103])
>>> range(5)
>>> list(range(5))
```

**全对就可以往下走了。**

---

# 第 1 部分：解题方法论（30 分钟）

## 1.1 先分清三种题型

写脚本前，**先问一个问题**：

> **每一步运算，能倒回来吗？**

| 类型 | 特征 | 方法 | 例子 |
|---|---|---|---|
| **A. 正向模拟** | 程序**自己输出**，没有输入检验 | 把算法照抄成 Python 跑一遍 | BOOM 题 |
| **B. 逆运算** | `输入 → 变换 → 和期望值比`，**每步都可逆** | **倒序 + 每步取逆** | Passage 2 |
| **C. 爆破** | 中间有**不可逆**步骤 | 枚举所有可能 | 单字节异或 |

**判断方法**：从**最后一步**往前看，每一步问"能倒回来吗"。

## 1.2 逆运算对照表 ⭐

| 正向运算 | 逆运算 | 备注 |
|---|---|---|
| `+ k` | `- k` | |
| `- k` | `+ k` | |
| **`^ k`** | **`^ k`** | **异或自逆**，最常考 |
| `~x` | `~x` | 按位取反也是自逆 |
| `<< n` | `>> n` | ⚠️ 可能丢位 |
| **`>> n`** | `<< n` | ⚠️ **一定丢位 → 不可逆，要爆破** |
| `* k` | `// k` | 需要能整除 |
| 查表 | 反查表 | |

## 1.3 核心原则

> **倒着顺序，每步取逆。**
>
> 正向 `先 A 后 B`，逆向就是 `先逆 B，再逆 A`。

**举例**：

```
正向：  input  →  +3  →  ^0x1A  →  和 expected 比
逆向：  input  ←  -3  ←  ^0x1A  ←  expected
                   ↑        ↑
               逆"+3"   逆"^0x1A"（还是它自己）
```

```python
# 逆向写成代码
plain = [(b ^ 0x1A) - 3 for b in expected]
#        ↑先异或      ↑后减3      ← 顺序是倒过来的！
```

## 1.4 通用工作流

```
① 读汇编 → 把正向算法按顺序列出来
② 找出期望值（和什么比？或什么被输出？）
③ 从最后一步往前，逐问"能倒回来吗"
④ 写脚本：倒序 + 取逆
⑤ 跑 → 结果是可读字符（有 { } 字母）就对了
```

**第 ⑤ 步的判断技巧**：

> **解出来应该是「可打印字符」。**
> 乱码 → 大概率是**逆运算写错了**，或者**顺序搞反了**。

---

# 第 2 部分：三道递进练习

> **先自己做，卡住了再看最后的「参考答案」。**
> 三道题难度递增，做完你就掌握了 80% 的解密脚本。

## 练习 1：单字节异或（密钥未知）

**情境**：你从汇编里看到程序把输入的每个字节都异或了一个固定值，然后和下面的数组比较。**但密钥在代码里藏得比较深，你一时没找到。**

```python
cipher = [0x3c, 0x36, 0x3b, 0x3d, 0x21, 0x22, 0x6a, 0x28, 0x05,
          0x6b, 0x29, 0x05, 0x3f, 0x6e, 0x29, 0x23, 0x27]
```

**任务**：不知道密钥的情况下，求出原文。

**提示**：
- 单字节异或总共只有 **256 种可能**
- 枚举全部 256 种，看哪一个结果是可读的
- 用第 1 部分说的**类型 C：爆破**

---

## 练习 2：两步变换（已知算法）

**情境**：从汇编里读出的正向算法是：

```c
out[i] = (input[i] + 3) ^ 0x1A;
```

程序拿这个结果和 `expected` 比较：

```python
expected = [0x73, 0x75, 0x7e, 0x70, 0x64, 0x6c, 0x6d, 0x2c, 0x69,
            0x78, 0x7f, 0x66, 0x78, 0x6c, 0x6d, 0x2c, 0x69, 0x9a]
```

**任务**：求出原文。

**提示**：
- 正向是"**先 +3，后 ^0x1A**"
- 逆向就是"**先 ^0x1A，后 -3**"（顺序倒过来！）
- 用**类型 B：逆运算**

---

## 练习 3：三层套娃

**情境**：正向流程有三步：

```
1. 每个字节 + 5
2. 每个字节 ^ 0x33
3. 整体做 Base64 编码
```

你拿到的是 Base64 之后的结果：

```python
cipher = "WEJVX7NCCk0LRFdUTVdCCk0LRLE="
```

**任务**：求出原文。

**提示**：
- 逆向要**从最后一步开始**：先 Base64 解码 → 再 `^0x33` → 最后 `-5`
- Base64 解码用 `import base64` 然后 `base64.b64decode(...)`
- `b64decode` 返回的是**字节串**，可以用 `list()` 转成数字列表

---

# 第 3 部分：常见报错速查

| 报错 | 原因 | 解决 |
|---|---|---|
| `NameError: name 'xx' is not defined` | 少了引号，或变量没定义 | `"xx"` 加引号 / 先定义变量 |
| `SyntaxError: invalid syntax` | 中文全角标点 | 切英文输入法 |
| `IndentationError` | 缩进不一致 | 统一用 4 个空格 |
| `ImportError` | 忘了 `import` | 文件最上面加 `import base64` |
| `TypeError: ... not iterable` | 类型不对 | 用 `list()` / `bytes()` 转换 |
| 程序没输出 | 忘了 `print` | 加 `print()` |
| 结果是乱码 | 逆运算写错 / 顺序搞反 | 检查是不是"倒序取逆" |

---

# 参考答案（先自己做！）

<br><br><br><br><br><br><br><br><br><br>

## 练习 1 答案

```python
cipher = [0x3c, 0x36, 0x3b, 0x3d, 0x21, 0x22, 0x6a, 0x28, 0x05,
          0x6b, 0x29, 0x05, 0x3f, 0x6e, 0x29, 0x23, 0x27]

for key in range(256):
    r = ''.join(chr(b ^ key) for b in cipher)
    if 'flag' in r:
        print(f"key = {hex(key)}  ->  {r}")

# key = 0x5a  ->  flag{x0r_1s_e4sy}
```

**关键点**：`if 'flag' in r` 是筛选条件。实际比赛中关键词可能是 `flag`、`cnss`、或题目名。

## 练习 2 答案

```python
expected = [0x73, 0x75, 0x7e, 0x70, 0x64, 0x6c, 0x6d, 0x2c, 0x69,
            0x78, 0x7f, 0x66, 0x78, 0x6c, 0x6d, 0x2c, 0x69, 0x9a]

plain = ''.join(chr((b ^ 0x1A) - 3) for b in expected)
print(plain)

# flag{st3p_by_st3p}
```

**关键点**：括号 `(b ^ 0x1A) - 3` —— 先异或，后减 3，顺序不能反。

## 练习 3 答案

```python
import base64

cipher = "WEJVX7NCCk0LRFdUTVdCCk0LRLE="

step1 = base64.b64decode(cipher)              # 逆第3步：Base64 解码
step2 = [b ^ 0x33 for b in step1]             # 逆第2步：异或
plain = ''.join(chr(b - 5) for b in step2)    # 逆第1步：减 5

print(plain)

# flag{l4y3r_by_l4y3r}
```

**关键点**：逆向的**顺序完全倒过来** —— 原来是 1→2→3，逆向就是 3→2→1。

**分步调试技巧**：不确定中间结果对不对时，**每一步都 `print` 出来看**：

```python
print(step1)    # 看看 Base64 解出来是什么
print(step2)    # 看看异或之后是什么
```

---

# 做完之后

把这四个脚本存进你的脚本库（`./templates/`）：

```
xor_brute.py       ← 练习 1 的爆破模板（最常用）
xor_step.py        ← 练习 2 的两步变换
layer_decode.py    ← 练习 3 的多层套娃
```

**以后遇到新题，先翻这里有没有能改一改就用的。**
