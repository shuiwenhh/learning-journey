# Pwn 知识地图

我把第一个月的笔记整理成两篇文章和 18 张知识卡。每张卡都能跳回对应的练习，也留了一个合上笔记后可以自测的问题。

**按时间读**　[最初五道题的基础笔记](basics.md) → [一个月后的面试复盘](first-month.md)

**按问题读**　试试从「删除」这个词开始。文件名消失后，映射可能还在。订单备注释放后，管理它的槽位却还显示为占用。两个程序里，究竟是什么东西的生命周期结束了？

```mermaid
flowchart TD
    Q["删除了什么？"] --> H["孤单心事"]
    Q --> O["王子面"]
    H --> F["路径与文件描述符"]
    F --> M["内存映射仍存在"]
    O --> B["备注对象已经释放"]
    B --> U["槽位仍显示占用"]
```

[回到「孤单心事」的状态表](first-month.md#heart) · [回到「王子面」的状态表](first-month.md#orders)

## 从一个问题走到下一个

| 复习问题 | 知识卡 | 对应练习 |
| --- | --- | --- |
| 收到的字节怎么变成数字？ | [字节与文本](cards/bytes-text.md) · [读取长度](cards/read-length.md) | [速算题](basics.md#bytes) |
| 调用函数时，栈上发生了什么？ | [栈与栈帧](cards/stack-frames.md) · [栈对齐](cards/stack-alignment.md) | [pwn0x02](first-month.md#read) |
| 保护选项各自限制了什么？ | [NX](cards/nx.md) · [Canary](cards/canary.md) · [PIE 与 ASLR](cards/pie-aslr.md) · [RELRO](cards/relro.md) | [四种保护对照](basics.md#protections) |
| 库函数在哪儿实现？ | [ELF](cards/elf.md) · [PLT 与 GOT](cards/plt-got.md) · [libc 与动态链接](cards/libc-dynamic-linking.md) | [pwn0x04](basics.md#linking) |
| 程序如何与内核交互？ | [函数调用与系统调用](cards/function-and-system-calls.md) · [信号与上下文](cards/signal-context.md) · [seccomp](cards/seccomp.md) | [信号处理](first-month.md#signal) |
| 文件名消失后还剩下什么？ | [文件描述符](cards/file-descriptors.md) · [内存映射](cards/memory-mapping.md) | [孤单心事](first-month.md#heart) |
| 为什么删除后不能再用这份备注？ | [堆与对象生命周期](cards/object-lifetime.md) · [UAF](cards/use-after-free.md) | [王子面](first-month.md#orders) |

---

[返回学习仓库](../../README.md) · [Python 解密脚本实战训练](../decoding_practice.md)
