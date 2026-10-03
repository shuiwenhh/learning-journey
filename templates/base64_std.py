# -*- coding: utf-8 -*-
"""
标准 Base64 解码
=====================================================
【什么时候用】
    IDA 的 Shift+F12 里能看到这串标准表：
    ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/

【怎么用】
    改下面 cipher 那一行，保存，运行 py base64_std.py
"""

import base64

# ==================== 改这里 ====================
cipher = "VmlraW5ne0I0c0U2NF9HNHQzX0szWX0="
# ================================================

result = base64.b64decode(cipher).decode()
print(result)
