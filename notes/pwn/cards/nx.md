# NX

## 能写入的内存也一定能执行吗？

读、写、执行是不同的内存权限。NX 约束的是指令能否在相应内存页上执行，不能替程序检查数组边界。

## 回到练习

- [早期笔记 · 先分清四种保护各自回答什么](../basics.md#protections)
- [面试复盘 · ret2shellcode](../first-month.md#nx)

## 合上笔记想一想

比较月度 WP 中的两道题，哪句在描述页权限，哪句在描述输入长度？

---

**相邻概念**　[内存映射](memory-mapping.md) · [读取长度](read-length.md) · [Canary](canary.md)

[返回知识地图](../README.md)
