# 读取长度

## 写了 64，就一定读到了 64 吗？

对 read 来说，传入的长度是本次请求的上限。成功时的返回值才是实际读到的字节数。判断写入是否安全还需要知道目标缓冲区的容量。

## 回到练习

- [早期笔记 · pwn0x01 · 速算题里的数字](../basics.md#bytes)
- [早期笔记 · pwn0x02 · 栈与缓冲区](../basics.md#stack)
- [面试复盘 · pwn0x02 · 读取边界](../first-month.md#read)
- [面试复盘 · pwn0x01 · 速算](../first-month.md#bytes)

## 合上笔记想一想

把一次读取拆成三栏，分别写下容量、请求上限和实际返回值。哪一栏需要运行记录？

---

**相邻概念**　[字节与文本](bytes-text.md) · [栈与栈帧](stack-frames.md) · [文件描述符](file-descriptors.md)

[返回知识地图](../README.md)
