# import base64
# expected = "VmlraW5ne0I0c0U2NF9HNHQzX0szWX0="
# print(base64.b64decode(expected).decode())

# import base64
# s="LcbhQMvdUpHiS6WqOZDqNtDtD71VCNDVPJHpUNq="
# STD = "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/"
# CUSTOM = "0123456789ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz+/"
# s = s.translate(str.maketrans(CUSTOM, STD))
# s += "=" * (-len(s) % 4) 
# print(base64.b64decode(s).decode())

# import base64
# s="cDSKQv6FT3dVRv61b4kGd29BWDjMTy0PfioMmFcLWiS0"
# STD = "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/"
# CUSTOM = "qwertyuiopasdfghjklzxcvbnmQWERTYUIOPASDFGHJKLZXCVBNM1234567890-_"
# s = s.translate(str.maketrans(CUSTOM, STD))
# s += "=" * (-len(s) % 4) 
# print(base64.b64decode(s).decode())


#------------------------------------------------------------------------------------------------------
# base64的原理展示
# ALPHABET = "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/"
# data = b'Cat'
# num = data[0]<<16 | data[1]<<8 | data[2]   #把三个字符拼成一个整体
# print("num =", hex(num))
# i0 = (num>>18) & 0x3F       #分割，六位一组，一共四组
# i1 = (num>>12) & 0x3F
# i2 = (num>>6) & 0x3F
# i3 = num & 0x3F
# print("索引 =", i0, i1, i2, i3)
# out = ALPHABET[i0] + ALPHABET[i1] + ALPHABET[i2] + ALPHABET[i3]
# print(out)


#-------------------------------------------------------------------------------------------------------
# #把上面原理包装为函数
# BM = "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/"
# def my_base64(data):
#     result = ""

#     for start in range(0,len(data),3):
#         fornum = data[start:start+3]
#         n = len(fornum)
#         if n == 1:                         
#             fornum = fornum + b'\x00\x00'
#         elif n == 2:
#             fornum = fornum + b'\x00'
        
#         num = fornum[0]<<16 | fornum[1]<<8 | fornum[2]
#         i0 = (num>>18) & 0x3F
#         i1 = (num>>12) & 0x3F
#         i2 = (num>>6) & 0x3F
#         i3 = num & 0x3F          
#         if n == 3:                          
#             result += BM[i0] + BM[i1] + BM[i2] + BM[i3]
#         elif n == 2:
#             result += BM[i0] + BM[i1] + BM[i2] + "="
#         else:
#             result += BM[i0] + BM[i1] + "=="
#     return result

# #解码函数实现
# def jmy_base64(data):
#     data=data.rstrip("=")

#     fornum=[]
#     for i in data:
#         fornum.append(BM.index(i))

#     result = bytearray() 
#     for start in range(0,len(fornum),4):
#         num = fornum[start:start+4]
#         n = len(num)
#         while len(num)<4:
#             num.append(0)
#         num = (num[0] << 18) | (num[1] << 12) | (num[2] << 6) | num[3]    

#         result.append((num>>16) & 0xFF)
#         if n >= 3:
#             result.append((num>>8) & 0xFF)
#         if n == 4:
#             result.append(num & 0xFF)
#     return bytes(result)