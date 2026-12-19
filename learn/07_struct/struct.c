#include<stdio.h>
#include<string.h>
// typedef struct{
    // int x;
    // int y;
// }Point;

// Point rotate(Point p){
    // int temp;
    // temp = p.x;
    // p.x = -p.y;
    // p.y =  temp;  
    // return p;        
// }
// int main(){
    // Point p = {3, 5};
    // Point q = rotate(p);

    // printf("%d %d", q.x, q.y);
    // return 0;
// }


/*
typedef struct {
    char key[30];
    int value;
} pair;

void sort_kv(pair kv[], int n){
    for(int i=0;i < n;i++){
        for(int j=0;j+1 < n-i;j++){
            if(strcmp( kv[j].key , kv[j+1].key ) > 0){
                char temp[30] ;strcpy(temp, kv[j+1].key); int temp1 = kv[j+1].value; 
                strcpy(kv[j+1].key , kv[j].key) ; kv[j+1].value = kv[j].value;
                strcpy(kv[j].key , temp); kv[j].value = temp1;
            }
        }
    }
}

int main(){
    pair kv[] = {
        {"pear", 30},
        {"apple", 100},
        {"pineapple", 20},
        {"orange", 80},
        {"durian", 10}
    };

    sort_kv(kv, 5);

    for(int i = 0; i < 5; i++){
        printf("%s %d\n", kv[i].key, kv[i].value);
    }

    return 0;
}

*/








