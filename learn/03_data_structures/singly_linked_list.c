#include<stdio.h>
#include<stdlib.h>
typedef struct node{
    int data;
    struct node* next;
}node;

node* init(){ 
    node* head = (node*)malloc(sizeof(node));
    head->data = 0;
    head->next = NULL;
    return head;


}    //初始化链表

int inserthead(node *list,int e){  //在链表头部插入元素
    node* p = (node*)malloc(sizeof(node));
    p->data = e;
    p->next = list->next;
    list->next = p;
    return 0;
}


void listprint(node*list){   //打印链表
    node*p = list->next;
    while(p != NULL){
        printf("%d ",p->data);
        p = p->next;
    }
    printf("\n");
}

node* tail(node*list){   //获取链表尾节点
    node* p = list;
    while(p->next != NULL){
        p = p->next;
    }
    return p;
}
node* inserttail(node*tail,int e){  //在链表尾部插入元素
    node*p = (node*)malloc(sizeof(node));
    p->data = e;
    tail->next = p;
    p->next = NULL;
    return p;
}


int insertmed(node*s,int pos,int e){    // 在链表指定位置插入元素
    node* p = s;
    int  i = 0;
    while(p != NULL && i < pos-1){
        p = p->next;
        i++;
    }
    if(p == NULL || i > pos-1){
        return -1;
    }
    node* q = (node*)malloc(sizeof(node));
    q->data = e;
    q->next = p->next;
    p->next = q;
    return 0;
}
int insertdelete(node*s,int pos){     //删除链表指定位置的元素
    node*p = s;
    int i = 0;
    while(p != NULL && i < pos-1){
        p = p->next;
        i++;
    }
    if(p == NULL || i > pos-1 || p->next == NULL){
        return -1;
    }
    node*q = p->next;
    p->next = q->next;
    free(q); 
    q = NULL;
    return 0;
}

int listlen(node*s){   // 获取链表长度
    node*p = s;
    int len = 0;
    while(p != NULL){
        p = p->next;
        len++;
    }
    return len;
}

void freelist(node*s){   // 释放链表内存
    node*p = s->next;
    node*q;
    while(p != NULL){
        q = p->next;
        free(p);
        p = q;
    }
   
    s->next = NULL; 
      
}



int main(){
    node *list = init();
    // insert(list,10);
    // insert(list,20);
    // insert(list,30);
    // listprint(list);
    
    
    node* tailnode = tail(list);
    tailnode = inserttail(tailnode,10);
    tailnode = inserttail(tailnode,20);
    tailnode = inserttail(tailnode,30);
    tailnode = inserttail(tailnode,40);
    tailnode = inserttail(tailnode,50);
    //listprint(list);
    insertmed(list,2,15);
    listprint(list);
    insertdelete(list,3);
    listprint(list);
    return 0;
}