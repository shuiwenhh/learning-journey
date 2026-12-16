// #include<stdio.h>
// #include<stdlib.h>
// #include<string.h>

// int fun(int a,int b){
//     return a+b;
// }
// void print(){
//     printf("Hello World\n");
//     return ;
// }
// int swoap(int* a,int* b){
//     int temp = *a;
//     *a = *b;
//     *b = temp;
//     printf("%d %d\n",*a,*b);
// }

// struct point{
//     int x;
//     int y;
// };
// struct point cp(int x,int y){
//     struct point p1;
//     p1.x = x;
//     p1.y = y;
//     return p1;
// }  

// typedef struct{
//     int data[100001];
//     int len;
// } sq;

// void init(sq* s){
//     s->len = 0;
// }



// int main(){
//     // int a,b;
//     // scanf("%d %d",&a,&b);
//     // int c=fun(a,b);
//     // printf("%d\n",c);
//     // print();
    
//     // int a = 10;
//     // int* p = &a;
//     // printf("%d\n",*p);
//     // printf("%p\n",p);
//     // printf("%p\n",&a);
//     // printf("%p\n",&p);
//     // printf("%zu\n",sizeof(p));
    
//     // int a = 10, b = 20;
//     // swoap(&a,&b);
    
//     // struct point p1 = cp(10,20);
//     // printf("(%d,%d)\n",p1.x,p1.y);
//     // struct point* p2 = &p1;
//     // printf("(%d,%d)\n",p2->x,p2->y);
//     // p2->x = 100;
//     // p2->y = 200;
//     // printf("(%d,%d)\n",p1.x,p1.y);
    
//     // char* str = "Hello World";
//     // char* str1;
//     // str1 = (char*)malloc(strlen(str)+1);
//     // strcpy(str1, str);
//     // printf("%s\n", str1);
//     // free(str1);


//     sq list;
//     init(&list);

//     return 0;
// }