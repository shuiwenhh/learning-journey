# 函数调用与系统调用

## 调用 C 函数就意味着一定会进入内核吗？

普通函数调用按用户态调用约定交接控制权。系统调用是进程向内核请求服务的接口。库函数可能封装系统调用，也可能完全在用户态完成工作。

## 回到练习

- [早期笔记 · pwn0x03 · 地址、内容与调用接口](../basics.md#calls)
- [面试复盘 · 孤单心事 · 沙盒](../first-month.md#isolation)
- [面试复盘 · pwn0x03 · ret2syscall](../first-month.md#calls)

## 合上笔记想一想

比较一次字符串长度计算和一次文件读取，哪一步通常需要内核参与？

---

**相邻概念**　[栈对齐](stack-alignment.md) · [libc 与动态链接](libc-dynamic-linking.md) · [信号与上下文](signal-context.md) · [seccomp](seccomp.md)

[返回知识地图](../README.md)
