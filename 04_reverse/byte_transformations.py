# enc=bytes.fromhex("59 66 64 66 61 68 74 5C " \
# "7F 56 50 4E 68 3C 61 7B 50 57 3F 7D 72")
# out=bytearray()
# for i in enc:
#     out.append(i^15)
# print(bytes(out).decode())

# enc = bytes.fromhex("37 0B 08 0D 0F 05 18 1C 0E 10 3C 0F 04 1B 1E")
# key = b"abcd"
# out=bytearray()
# for i in range(len(enc)):
#     out.append(enc[i]^key[i % len(key)])
# print(bytes(out).decode())

#cnss招新第二题
# out=[]
# v5 =0x63
# for i in range(10):
#     out.append(chr(v5))
#     v5=(v5+2)^1
# print("cnss{"+''.join(out)+"}")

#VK  book
# enc = bytes.fromhex("45 5E 29 C2 7D 50 39 F3 23 45 1D E9 23 07 29 F4 50 06 32 C3 20 45 1D E8 7B 03 2E C7 6E") 
# v4 = bytes.fromhex("13 37 42 AB")
# out=bytearray()
# for i in range(29):
#     out.append(enc[i]^v4[i % len(v4)])
# print(bytes(out).decode())


#VK cs2
# enc = bytes.fromhex("06 DF E1 DF DE D5 F1 F9 EA A4 D9 E1 0D FB A9 0D 08 DC A9 A4 E9 A9 EB")
# out=bytearray() 
# for i in range(23):
#     out.append(((enc[i]-19)&0xff)^0xA5)  #对于用字符串的，可以直接先用 b''转化为数字
# print(bytes(out).decode())

#VK UPX加壳基础
# enc = bytes.fromhex("7C 46 47 4C 50 5C 63 80 5C 64 39 3A 68 85 9F A6 79 8B 50 7F 82 B4 C1 89 A0 64 6C 9F AB")
# out=bytearray()
# for i in range(29):
#     out.append(((enc[i]-(3*i)&0xff)&0xff)^0x2A)
# print(bytes(out).decode())

#VK 调试的判断**********decode无法使乱码打印出来，加上"latin-1"才可以打出来
# enc = bytes.fromhex("25 5E 60 5E 5D 54 50 22 5D 59 49 88 83 60 2C 3A 88 2C 33 88 59 42 54 4A")
# out=bytearray()
# for i in range(len(enc)):
#     out.append(((enc[i]-34)&0xff)^0x55)
# print(bytes(out).decode("latin-1"))

#cnss tea算法
# import struct

