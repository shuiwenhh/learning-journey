# -*- coding: utf-8 -*-
"""
单字节异或 · 爆破
=====================================================
【什么时候用】
    程序把输入的每个字节异或了一个固定值，
    但密钥藏得太深 / 你一时找不到。

【为什么能爆破】
    单字节密钥只有 256 种可能，全部试一遍就行。
    不需要"逆出密钥"，直接枚举。

【怎么用】
    改 cipher 和 KEYWORDS，保存，运行 py xor_brute.py

【⚠️ 关键词要写具体】
    别写 "{" —— 它在 256 种结果里会偶然出现几十次，全是噪音。
    写 "flag" / "cnss" / 题目名 这种完整的词。
"""

# ==================== 改这里 ====================
cipher = [0x3c, 0x36, 0x3b, 0x3d, 0x21, 0x22, 0x6a, 0x28, 0x05,
          0x6b, 0x29, 0x05, 0x3f, 0x6e, 0x29, 0x23, 0x27]

KEYWORDS = ["flag", "cnss", "CTF"]       # 越具体越好
# ================================================


def all_printable(text):
    """判断是不是全是可打印字符（乱码里常有不可打印字符）"""
    return all(32 <= ord(c) < 127 for c in text)


print(f"密文长度: {len(cipher)} 字节，开始爆破 256 种密钥...\n")

found = []
for key in range(256):
    text = ''.join(chr(b ^ key) for b in cipher)
    if all_printable(text) and any(kw in text for kw in KEYWORDS):
        found.append((key, text))

if found:
    print(f"★ 找到 {len(found)} 个候选：\n")
    for key, text in found:
        print(f"   密钥 = {key:#04x} ({key:3d})  ->  {text}")
else:
    print("按关键词没找到。下面是所有「全是可打印字符」的结果，人工扫一眼：\n")
    for key in range(256):
        text = ''.join(chr(b ^ key) for b in cipher)
        if all_printable(text):
            print(f"   {key:#04x}  ->  {text}")
    print("\n提示：把 KEYWORDS 换成别的词再试，或者换个思路。")
