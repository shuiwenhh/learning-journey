# def rc4_init(key):  #打乱盒子
#     S = list(range(256))
#     j = 0
#     for i in range(256):
#         j = (j + S[i] + key[i % len(key)]) & 0xFF
#         S[i], S[j] = S[j], S[i]
#     return S

# def rc4_crypt(data,key):
#     S = rc4_init(key)
#     i = 0
#     j = 0
#     out = bytearray()
#     for b in data:
#         i = (i+1) & 0xFF
#         j = (j + S[i]) & 0xFF
#         S[i] , S[j] = S[j] , S[i]
#         k = S[(S[i] + S[j]) & 0xFF]
#         out.append(b ^ k)
#     return bytes(out)

# key    = b"cnss2026"
# target = bytes.fromhex("AD 88 05 CB F6 A1 2E C9 E5 6A B8 3B 2E 31 9E 3C")
# answer = rc4_crypt(target, key)
# print(answer)

