#include<stdio.h>

#define max 1000

// 队列结构体
typedef struct{
    int data[max];
    int front;
    int rear;
}queue;

// 初始化队列
void init(queue*q){
    q->front = 0;
    q->rear = 0;
}


// 出队
int dequeue(queue*q,int *a){
    if(q->front == q->rear){
        return 0;
    }
    *a = q->data[q->front];
    q->front++;
    return 1;
}

// 入队
int enqueue(queue*q,int a){
    if(q->rear >= max-1){
        return 0;
    }
    q->data[q->rear] = a;
    q->rear++;
    return 1;
}


// 链式队列结构体
typedef struct queuenode{
    int data;
    struct queuenode* next;
}queuenode;

typedef struct{
    queuenode* front;
    queuenode* rear;    
}queue;

// 初始化链式队列
queue *initqueue(){
    queue* q = (queue*)malloc(sizeof(queue));
    queuenode* node = (queuenode*)malloc(sizeof(queuenode));
    node->next = NULL;
    node->data = 0;
    q->front = node;
    q->rear = node;
    return q;
}

// 入队
void enqueue(queue*q ,int e){
    queuenode* node = (queuenode*)malloc(sizeof(queuenode));
    node->data = e;
    node->next = NULL;
    q->rear->next = node;
    q->rear = node;
}

// 出队
int dequeue(queue*q,int* e){
    if(q->front == q->rear){
        return 0;
    }
    queuenode* node = q->front->next;
    *e = node->data;
    q->front->next = node->next;
    if(q->rear == node){
        q->rear = q->front;
    }
    free(node);
    node = NULL;
    return 1;
}