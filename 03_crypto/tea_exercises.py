
#    tea的标准加密和解密
# data = 0x9E3779B9
# def tea_enc(v0, v1, k0, k1, k2, k3):
#     s = 0
#     for _ in range(32):
#         s = (s + data) & 0xFFFFFFFF
#         v0 = (v0 + (((v1 << 4) + k0) ^ (v1 + s) ^ ((v1 >> 5) + k1))) & 0xFFFFFFFF
#         v1 = (v1 + (((v0 << 4) + k2) ^ (v0 + s) ^ ((v0 >> 5) + k3))) & 0xFFFFFFFF

#     return v0,v1

# v0, v1 = 0x12345678, 0x9ABCDEF0
# k0, k1, k2, k3 = 0x11111111, 0x22222222, 0x33333333, 0x44444444

# c0, c1 = tea_enc(v0, v1, k0, k1, k2, k3)
# print(hex(c0), hex(c1))



# def tea_dec(v0, v1, k0, k1, k2, k3):
#     s = (data * 32) & 0xFFFFFFFF
#     for _ in range(32):
#         v1 = (v1 - (((v0 << 4) + k2) ^ (v0 + s) ^ ((v0 >> 5) + k3))) & 0xFFFFFFFF
#         v0 = (v0 - (((v1 << 4) + k0) ^ (v1 + s) ^ ((v1 >> 5) + k1))) & 0xFFFFFFFF
#         s = (s - data) & 0xFFFFFFFF

#     return v0,v1


#    tea的变式（XTEA）
# DELTA = 0x9E3779B9
# MASK  = 0xFFFFFFFF


# def xtea_enc(v0, v1, key):
#     s = 0
#     for _ in range(32):
#         v0 = (v0 + ((((v1 << 4) ^ (v1 >> 5)) + v1) ^ (s + key[s & 3]))) & MASK
#         s  = (s + DELTA) & MASK
#         v1 = (v1 + ((((v0 << 4) ^ (v0 >> 5)) + v0) ^ (s + key[(s >> 11) & 3]))) & MASK
#     return v0, v1

# def xtea_dec(v0, v1, key):
#     s = (DELTA * 32) & MASK
#     for _ in range(32):
#         v1 = (v1 - ((((v0 << 4) ^ (v0 >> 5)) + v0) ^ (s + key[(s >> 11) & 3]))) & MASK
#         s  = (s - DELTA) & MASK
#         v0 = (v0 - ((((v1 << 4) ^ (v1 >> 5)) + v1) ^ (s + key[s & 3]))) & MASK
#     return v0,v1





#   cnss的xtea题
# DELTA = 0x11451411
# MASK  = 0xFFFFFFFF
# key = [0x19990717, 0x20050803, 0x20090612, 0x20021003]  #这里的key只能写成这样，因为再def里是只取key的【0，1，2，3】位
# #raw = bytes.fromhex("5E 14 74 C4 71 21 D4 39 EB A9 27 F5 0A B9 2A E3 F7 D7 5B 3F 8C 67 73 D6")
# #target = [int.from_bytes(raw[i*4 : i*4+4], "little") for i in range(6)]
# target = [0xC474145E,0x39D42171,0xF527A9EB,0xE32AB90A,0x3F5BD7F7,0xD673678C]
# def dec(w0,w1,key):
#     s = (DELTA * 32) & MASK
#     for _ in range(32):
#         w1 = (w1 - ((((w0 >> 5) ^ (16 * w0)) + w0) ^ (key[(s >> 11) & 3] + s))) & MASK
#         s = (s - DELTA) & MASK
#         w0 = (w0 -((((w1 >> 5) ^ (16 * w1)) + w1) ^ (key[s & 3] + s))) & MASK

#     return w0,w1

# def decrypt_all(words, key):
#     w = words[:]                    
#     for i in range(4,-1,-1):              
#         a, b = dec(w[i], w[i+1], key)   
#         w[i]     = a                
#         w[i + 1] = b
#     return w


# print([hex(x) for x in target])
# answer = decrypt_all(target, key)
# out = b"".join(x.to_bytes(4, "little") for x in answer)
# print(out)