#include<stdio.h>
#define MAXSIZE 100

typedef struct {
    int data[MAXSIZE];
    int top;
} Stack;

// 初始化栈
void init_stack(Stack *s){
    s->top = -1;
}

// 判断是否为空，空返回1，否则返回0
int is_empty(const Stack *s){
    if(s->top < 0){
        return 1;
    }
    return 0;
}

// 入栈，成功返回1，栈满返回0
int push(Stack *s, int value){
    if(s->top >= MAXSIZE-1){
        return 0;
    }
    s->top++;
    s->data[s->top] = value;
    return 1;
}

// 出栈，成功返回1，栈空返回0
int pop(Stack *s, int *value){
    if(s->top < 0){
        return 0;
    }
    *value = s->data[s->top];
    s->top--;
    return 1;
}