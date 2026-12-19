#include<stdio.h>
#include<stdlib.h>
typedef struct Node{
    int data;
    struct Node *next;
} Node;

Node *find_kth(Node *head, int k){
    if(head == NULL || k <= 0){
        return 0;
    }
    Node *p = head;
    Node *q = head;
    for(int i=1;i < k;i++){
        if(p->next == NULL){
            return 0;
        }
        p = p->next;
    }
    while(p->next != NULL){
        p = p->next;
        q = q->next;
    }
    return q;
}

int delete_value(Node *head, int value){
    Node *p = head;
    while(p->next != NULL){
        if(p->next->data == value){
            Node *temp = p->next;
            p->next = temp->next;
            free(temp);
            temp = NULL;
            return 1;
        }
        p = p->next;
    }
    return 0;
}

int insert_sorted(Node *head, int value){
    Node* p = (Node*)malloc(sizeof(Node));
    if(p == NULL){
        return 0;
    }
    Node* q = head;
    p->data = value;
    p->next = q;
    while(q->next != NULL && q->next->data <= value){
        q = q->next;   
    }        
    p->next = q->next;
    q->next = p;
    
    return 1;
}

void merge_list(Node *A, Node *B){
    Node* p = A->next;
    Node* q = B->next;
    Node* t = A;
    while(p != NULL && q != NULL){
        if(p->data <= q->data){
            t->next = p;
            p = p->next;
        }
        else{
            t->next = q;
            q = q->next;
        }
        t = t->next;

    }
    if(p == NULL){
        while(q != NULL){
            t->next = q;
            q = q->next;
            t = t->next;
        }
    }
    if(q == NULL){
        while(p != NULL){
            t->next = p;
            p = p->next;
            t = t->next;
        }
    }
    t->next = NULL;
    B->next = NULL;
}


