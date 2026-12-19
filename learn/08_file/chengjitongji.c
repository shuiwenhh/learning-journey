#include<stdio.h>

typedef struct{
    char name[30];
    int score;
} Student;

int main(){
    FILE *fp = fopen("student.txt","r");
    if(fp == NULL){
        return 1;
    }
    Student s;
    Student max;
    int count = 0;
    int sum = 0;
    while(fscanf(fp,"%29s %d",s.name,&s.score) == 2){
        if(count == 0 || s.score > max.score){
            max = s;
            
        }
        count++;
        sum += s.score;
    }
    fclose(fp);
    double avg = (double)sum / count;
    printf("%s %d\n",max.name,max.score);
    printf("%.2f\n",avg);







    return 0;
}