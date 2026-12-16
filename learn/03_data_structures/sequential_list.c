#include<stdio.h>
typedef struct{  // 顺序表结构体
    int data[100001];
    int len;
} sq;
void init(sq* s){     // 初始化      
    s->len = 0;                        
}                    

void add(sq* s,int a){    //尾插法
    if(s->len>=100001){
        return;
    }
    s->data[s->len] = a;
    s->len++;
}
void listprint(sq* s){    //打印顺序表
    for(int i = 0;i < s->len;i++){
        printf("%d ",s->data[i]);
    }
    printf("\n");
}
int insert(sq* s,int pos,int a){    //插入元素
    if(pos < s->len){
        for(int i = s->len;i >= pos-1;i--){
            s->data[i+1] = s->data[i];

        }   // 移动格子
        s->data[pos-1] = a;  
        s->len++;
    }
    return 0;
}

int delete(sq* s,int pos,int* e){  //删除元素
    *e = s->data[pos-1];
    if(pos<s->len){
        for(int i = pos-1;i < s->len;i++){
            s->data[i] = s->data[i+1];
       }
       s->len--;
    }
    return 0;
}
int find(sq* s,int a){    //查找元素
    for(int i = 0;i < s->len;i++){
        if(a == s->data[i]){
            return i+1;
        }
    }
    return 0;
}

int main(){
    sq s1;
    init(&s1);
    add(&s1,10);
    printf("%d\n",s1.data[0]);
    add(&s1,20);
    add(&s1,30);
    add(&s1,40);
    add(&s1,50);
    listprint(&s1);
    insert(&s1,2,1010);
    listprint(&s1);
    int e;
    delete(&s1,3,&e);
    listprint(&s1);
    printf("%d\n",e);
    int pos = find(&s1,30);
    printf("%d\n",pos);
    
    




    return 0;
}
