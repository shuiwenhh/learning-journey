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

// 后缀表达式
int calculate(const char *str){
    Stack s;
    init_stack(&s);
    while(*str != '\0'){
        if(*str == ' ' || *str == '\t' || *str == '\n' || *str == '\r'){
            str++;
            continue;
        }
        
        if(*str >= '0' && *str <= '9'){
            int n = 0;
            while(*str >= '0' && *str <= '9'){
                n = n * 10 + (*str - '0');
                str++;
            }

            push(&s,n);
            continue;
        }

        switch(*str){
            case '+' :
                int n1,m1;
                pop(&s,&m1);pop(&s,&n1);
                int sum1 = n1 + m1;
                push(&s,sum1);
                break;
            case '-':
                int n2,m2;              
                pop(&s,&m2);pop(&s,&n2);
                int sum2 = n2 - m2;      
                push(&s,sum2);         
                break;                
            case '*':
                int n3,m3;              
                pop(&s,&m3);pop(&s,&n3);
                int sum3 = n3 * m3;      
                push(&s,sum3);         
                break;                
            case '/':
                int n4,m4;              
                pop(&s,&m4);pop(&s,&n4);
                if(m4 == 0){
                    return -1;
                }
                int sum4 = n4 / m4;      
                push(&s,sum4);         
                break;                



        } 
        str++;      
    }
    int result;
    pop(&s,&result);
    return result;
               
}               
                