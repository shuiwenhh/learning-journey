#include<stdio.h>
int main(){
    FILE *fp = fopen("text.txt","r");
    if(fp == NULL){
        printf("fail to open!");
        return 1;
    }

    int n = 0;
    int s;
    while(fscanf(fp,"%d",&s) == 1){
        n += s;
    }

    printf("%d",n);
    fclose(fp);






    return 0;
}