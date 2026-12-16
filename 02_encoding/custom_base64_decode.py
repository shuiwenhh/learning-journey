# enc=bytes.fromhex("59 66 64 66 61 68 74 5C 7F 56 50 4E 68 3C 61 7B 50 57 3F 7D 72")
# out=bytearray()
# for i in enc:
#     out.append(i ^ 15)
# print(bytes(out).decode())


# BM = "abcdefghijklmnopqrstuvwxyzABCDEFGHIJKLMNOPQRSTUVWXYZ0123456789+/"
# def jmy_base64(data):

#     data=data.rstrip("=")

#     fornum=[]
#     for i in data:
#      fornum.append(BM.index(i))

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
# print(jmy_base64("qMfZzty0x01HC3rLCMvKiq=="))