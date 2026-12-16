# 文件描述符

## 名字、文件描述符和映射各指什么？

路径是查找文件时使用的名字。文件描述符是进程拿来引用已打开资源的整数。文件映射则是进程地址空间中的区域。三者的生命周期可以不同。

## 回到练习

- [早期笔记 · pwn0x00 · Linux 基础](../basics.md#linux)
- [面试复盘 · 孤单心事 · 映射的生命周期](../first-month.md#heart)
- [面试复盘 · pwn0x00 · Linux](../first-month.md#linux)

## 合上笔记想一想

在「孤单心事」的成功分支中，分别标出 close 和 unlink 影响了哪一项。

---

**相邻概念**　[内存映射](memory-mapping.md) · [读取长度](read-length.md) · [函数调用与系统调用](function-and-system-calls.md)

[返回知识地图](../README.md)
