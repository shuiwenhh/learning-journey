/* 题目描述：有一个已经初始化的一个链表头，现在需要找到
   倒数第k个节点，请你设计一种算法。
*/



#include<stdio.h>
typedef struct{
    int data;
    struct node* next;
}node;
node* init(){
    node* head = (node*)malloc(sizeof(node));
    head->data = 0;
    head->next = NULL;
    return head;
}

// 双指针
/*
先让快指针走k步，然后快慢指针同时走，当快指针到达链表尾部时，慢指针所指的节点就是倒数第k个节点。
*/

int findk(node*s,int k){ 
    node* fast = s;
    node* low = s;
    for(int i= 0;i < k;i++){
        fast = fast->next;
    }
    while(fast != NULL){
        fast = fast->next;
        low = low->next;
    }
    return low->data;
}


int main(){






    return 0;
}