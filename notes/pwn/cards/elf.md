# ELF

## 磁盘里的程序和运行中的进程有什么区别？

ELF 是一种文件格式。节描述文件中不同用途的内容，程序头中的段描述装载视角。进程还拥有栈、堆和其他运行时映射。

## 回到练习

- [早期笔记 · pwn0x04 · 谁在调用库函数](../basics.md#linking)
- [面试复盘 · pwn0x04 · ret2libc](../first-month.md#linking)

## 合上笔记想一想

一张磁盘文件结构图能告诉我某次运行的全部内存布局吗？

---

**相邻概念**　[内存映射](memory-mapping.md) · [PIE 与 ASLR](pie-aslr.md) · [PLT 与 GOT](plt-got.md)

[返回知识地图](../README.md)
