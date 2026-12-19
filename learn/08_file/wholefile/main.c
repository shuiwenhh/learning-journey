#include"student.h"
int main(){
    FILE *fp = fopen("../student.txt","r");
    if(fp == NULL){
        return 1;
    }
    statistics(fp);
    fclose(fp);
    return 0;
}