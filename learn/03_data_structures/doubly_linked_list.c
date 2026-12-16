#include<stdio.h>
#include<stdlib.h>

// 双向链表结构体
typedef struct node{
    int data;
    struct node* next;
    struct node* prev;
}node;

// 初始化双向链表
node* init(){
    node* head = (node*)malloc(sizeof(node));
    head->data = 0;
    head->next = NULL;
    head->prev = NULL;
    return head;
}

// 在双向链表头部插入元素
int inserthead(node* p,int e){
    node* q= (node*)malloc(sizeof(node));
    q->data = e;
    q->next = p->next;
    q->prev = p;
    if(p->next != NULL){
        p->next->prev = q;

    }
    p->next = q;
    return 0;
}


int main(){







    return 0;
}