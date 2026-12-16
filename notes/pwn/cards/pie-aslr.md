# PIE 与 ASLR

## 为什么同一个程序两次运行时的地址可能不同？

PIE 描述可执行文件能以位置无关的方式装载。ASLR 是系统在进程地址空间中引入随机布局的机制。两者分别描述文件的构建方式和运行时的布局。

## 回到练习

- [早期笔记 · 先分清四种保护各自回答什么](../basics.md#protections)
- [早期笔记 · pwn0x03 · 地址、内容与调用接口](../basics.md#calls)
- [面试复盘 · pwn0x03 · ret2syscall](../first-month.md#calls)

## 合上笔记想一想

把「这个文件具有什么属性」和「这次进程实际怎样装载」各举一例。

---

**相邻概念**　[ELF](elf.md) · [内存映射](memory-mapping.md)

[返回知识地图](../README.md)
