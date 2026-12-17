#include<stdio.h>

typedef struct{
    int x;
    int y;
}Point;

Point rotate(Point p){
    int temp;
    temp = p.x;
    p.x = -p.y;
    p.y =  temp;  
    return p;        
}
int main(){
    Point p = {3, 5};
    Point q = rotate(p);

    printf("%d %d", q.x, q.y);
    return 0;
}