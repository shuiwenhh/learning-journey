#include<stdio.h>

#define CAPACITY 128

typedef struct {
    int len;
    int data[CAPACITY];
} List;

int is_sorted(const List *L){
    for(int i=0;i+1 < L->len;i++){
        if(L->data[i] > L->data[i+1]){
            return 0;
        }

    }
    return 1;
}

int find(List *L,int value){
    for(int i=0;i < L->len;i++){
        if(L->data[i] == value){
            return i+1;
        }

    }

    return 0;
}
void delete_value(List *L, int value){
    int pos = find(L,value);
    for(int i= pos-1;i+1 < L->len;i++){
        L->data[i] = L->data[i+1];
    }
    L->len--;
}

void remove_duplicates(List *L){
    int count = 0;
    for(int i=0;i < L->len;i++){
        if(count == 0 || L->data[i] != L->data[count-1]){
            L->data[count] = L->data[i];
            count++;
        }
    }
    L->len = count;
}