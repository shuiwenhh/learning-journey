# RELRO

## 为什么完成重定位以后，一些数据就可以只读了？

动态链接器需要在装载时写入部分重定位结果。RELRO 让指定区域在重定位后变成只读。具体覆盖哪些区域取决于链接方式。

## 回到练习

- [早期笔记 · 先分清四种保护各自回答什么](../basics.md#protections)
- [早期笔记 · pwn0x04 · 谁在调用库函数](../basics.md#linking)
- [面试复盘 · pwn0x04 · ret2libc](../first-month.md#linking)

## 合上笔记想一想

把装载时需要写入的阶段和正常运行时读取的阶段分开讲。

---

**相邻概念**　[PLT 与 GOT](plt-got.md) · [ELF](elf.md)

[返回知识地图](../README.md)
