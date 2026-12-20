#include<stdio.h>

#define MAXSIZE 5

typedef struct {
    int data[MAXSIZE];
    int front;
    int rear;
} Queue;


// 初始化队列
void init_queue(Queue *q){
    q->front = 0;
    q->rear = 0;
}

// 判断队空，空返回1，否则返回0
int is_empty(const Queue *q){
    if(q->front == q->rear){
        return 1;
    }
    return 0;
}

// 判断队满，满返回1，否则返回0
int is_full(const Queue *q){
    if(q->front == (q->rear + 1) % MAXSIZE){
        return 1;
    }
    return 0;
}

// 入队，成功返回1，失败返回0
int enqueue(Queue *q, int value){
    if(q->front == (q->rear + 1) % MAXSIZE){
        return 0;
    }

    q->data[q->rear] = value;
    q->rear = (q->rear + 1) % MAXSIZE;
    return 1;

}

// 出队，成功返回1，失败返回0
int dequeue(Queue *q, int *value){
    if(q->front == q->rear){
        return 0;
    }

    *value = q->data[q->front];
    q->front = (q->front + 1) % MAXSIZE;
    return 1;
}

// 返回当前队列中的有效元素个数
int get_length(const Queue *q){
    return (q->rear - q->front + MAXSIZE) % MAXSIZE;
}

















































































































