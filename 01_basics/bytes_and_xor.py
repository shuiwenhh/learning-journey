# 0x41                # 65
# chr(0x41)           # 'A'
# ord('A')            # 65
# hex(97)             # '0x61'
# b'flag'             # b'flag'
# list(b'flag')       # [102, 108, 97, 103]
# [hex(x) for x in b'flag']   # ['0x66', '0x6c', '0x61', '0x67']

#爆破
# data = bytes([0x30, 0x27, 0x34, 0x27, 0x30, 0x31, 0x27])
# out = 0
# for i in range(256):
#     out = bytes(d^i for d in data)
#     print(out)


# enc=bytes.fromhex()
# out=bytearray()
# (0xDEADBEEF).to_bytes(4,'little').hex()
# print(0x41, 65, bin(0x41), chr(0x41))
# for n in [0x00, 0x01, 0x7f, 0x80, 0x81, 0xfe, 0xff]:
#     b = bytes([n])
#     u = int.from_bytes(b, 'little', signed=False)
#     s = int.from_bytes(b, 'little', signed=True)
#     print(f"{n:#04x}  {n:08b}  无符号={u:4d}  有符号={s:4d}")

# enc=bytes.fromhex("08 3F 2C 3F 28 29 3F 05 13 29 05 1C 2F 34 7B 7B")
# out = bytearray()
# for i in range(16):
#     out.append(enc[i]^0x5A)
# print(bytes(out).decode())

# enc=bytes.fromhex("73 51 53 4F 5C 5B 58 42 58 5F 64 49 5C 64 B4 4A")
# out = bytearray()
# for i in range(len(enc)):
#     out.append(((enc[i]^0x37)-i)&0xff)
# print(bytes(out).decode())


