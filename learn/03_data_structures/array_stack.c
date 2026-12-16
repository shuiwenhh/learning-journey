#include<stdio.h>

#define MAX 100001

// 栈结构体
typedef struct{
    int data[MAX];
    int top;
}stack;

// 初始化栈
void init(stack* s){
    s->top = -1;
}
// 压入栈顶元素
int push(stack* s,int a){
    if(s->top >= MAX-1){
        return 0;
    }
    s->top++;
    s->data[s->top] = a;
    return 1;
}

// 弹出栈顶元素
int pop(stack* s,int* a){
    if(s->top < 0){
        return 0;
    }
    *a = s->data[s->top];
    s->top--;
    return 1;
}

