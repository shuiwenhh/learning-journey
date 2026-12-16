# PLT 与 GOT

## 一行普通的库函数调用涉及哪些角色？

在典型的 ELF 动态链接中，PLT 提供跳转入口，相关 GOT 表项保存地址信息，动态链接器负责解析符号。库里的函数实现是另一个角色。

## 回到练习

- [早期笔记 · pwn0x04 · 谁在调用库函数](../basics.md#linking)
- [面试复盘 · pwn0x04 · ret2libc](../first-month.md#linking)

## 合上笔记想一想

试着用一句话区分函数入口、地址表项和真正的实现。

---

**相邻概念**　[ELF](elf.md) · [libc 与动态链接](libc-dynamic-linking.md) · [RELRO](relro.md)

[返回知识地图](../README.md)
