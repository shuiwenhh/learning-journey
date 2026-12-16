# a = int(input("input a number: "))
# a = a - 2
# print("You entered:", a)

# print(type(1))
# print(isinstance(1, int))
# print(type(1.0)== float)

# print(5**6)

# the_str = '''我是shuiwenhh     
# 我比较"若"'''

# #"""或'''都可以换行输入  或者也可以用\n换行输入

# print(the_str)

# for i in [200, 300, 400]:
#     the_str = f"the number is {i}"
#     #the _str = "the number is %d" % i
#     print(the_str)

#二分法
# import random
# num = random.randint(1, 1000)
# count = 0
# high = 1000
# low = 1
# guess = (low + high) // 2
# while guess != num:
#     print(f"Is your number {guess}?")
#     count += 1
#     if guess > num:
#         high = guess - 1
#     else:
#         low = guess + 1
#     guess = (low + high) // 2
# print(f"Congratulations! You guessed the number in {count} attempts.")

#99乘法表
# for i in range(9, 0, -1):
#     for j in range(i, 0, -1):
#         print(f"{j} * {i} = {i * j}", end="\t")
#     print()  #换行

# import time
# for i in range(1, 11):
#     print(i*'◆',(10-i)*'◇',end="\r")
#     time.sleep(1)  
# print()

# list = [1, 2, 3, 4, 5]
# print(list.index(3))  # 输出 2 列表里第一次出现的下标是多少
# print(list.count(3))  # 输出 1 列表里一共出现过几次
# print(len(list))  # 输出 5
# print(list.insert(2, 6))  # 在下标为2的位置插入6
# print(list.append(7))  # 在列表末尾添加7
# print(list.extend([8, 9]))  # 在列表末尾添加[8, 9]
# print(list.remove(3))  # 删除列表中第一次出现的3
# print(list.pop(2))  # 删除下标为2的元素并返回该元素(就相当于函数返回了.pop删掉的元素)

#集合现在只会在去重用
# _list = [1, 2, 3, 4, 5, 1, 2, 3]
# _list = list(set(_list))  # 去重
# print(_list)  # 输出 [1, 2, 3, 4, 5]

# dict = {'name': 'Alice', 'age': 25, 'city': 'New York'}
# print(dict['name'])  # 输出 'Alice'
# print(dict.get('age'))  # 输出 25
# print(dict.keys())  # 输出 dict_keys(['name', 'age', 'city'])
# print(dict.values())  # 输出 dict_values(['Alice', 25, 'New York'])
# print(dict.items())  # 输出 dict_items([('name', 'Alice'), ('age', 25), ('city', 'New York')]) 
# dict['age'] = 26  # 修改 age 的值
# print(dict['age'])  


# d = {'name': 'Alice', 'age': 25, 'city': 'New York'}

# for k, v in d.items():
#     print(k, '=>', v)