# libc 与动态链接

## libc 和动态链接器是同一个东西吗？

libc 提供许多 C 库函数的实现。动态链接器负责装载共享对象、解析符号并处理重定位。函数符号可以提前解析，也可以延迟解析。

## 回到练习

- [早期笔记 · pwn0x04 · 谁在调用库函数](../basics.md#linking)
- [面试复盘 · pwn0x04 · ret2libc](../first-month.md#linking)

## 合上笔记想一想

用一个普通输出函数说明「谁提供实现」和「谁找到实现」。

---

**相邻概念**　[PLT 与 GOT](plt-got.md) · [函数调用与系统调用](function-and-system-calls.md)

[返回知识地图](../README.md)
