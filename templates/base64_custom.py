# -*- coding: utf-8 -*-
"""
换表 Base64 解码（出题人改过字母表）
=====================================================
【什么时候用】
    Shift+F12 里搜 "ABCDEFGHIJ" 搜不到，
    但看到一串 64 个字符的怪字符串 —— 那就是自定义表。

【怎么用】
    1. CUSTOM 改成 IDA 里看到的那张表
    2. cipher 改成题目给的密文
    3. 运行 py base64_custom.py

【原理】
    表换了，只是「数值 ↔ 字符」的对应关系变了。
    把字符按位置翻译回标准表，数值不变，标准解码器就能读了。
"""

import base64

STD = "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/"

# ==================== 改这里 ====================
CUSTOM  = "ZYXABCDEFGHIJKLMNOPQRSTUVWzyxabcdefghijklmnopqrstuvw9876543210+/"
cipher  = "WjueW6qgaUK9y78cVjCwWQV9cN=="
PADDING = "="          # 填充字符被改过就改这里，没改过就保持 "="
# ================================================

# 1. 把被改过的填充字符换回来
if PADDING != "=":
    cipher = cipher.replace(PADDING, "=")

# 2. 补足到 4 的倍数（有时出题人会故意去掉 =）
cipher += "=" * (-len(cipher) % 4)

# 3. 换表还原 + 标准解码
fixed = cipher.translate(str.maketrans(CUSTOM, STD))
print(base64.b64decode(fixed).decode())
