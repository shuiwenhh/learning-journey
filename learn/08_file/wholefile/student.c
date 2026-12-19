#include"student.h"

void statistics(FILE *fp){
    Student s;
    Student max;
    int count = 0;
    int sum = 0;
    while(fscanf(fp,"%29s %d",s.name,&s.score) == 2){
        if(count == 0 || s.score > max.score){
            max = s;
        }
        count++;
        sum+= s.score;
    }
    if(count == 0){
        return;
    }
    double avg = (double)sum / count;

    printf("%s %d\n",max.name,max.score);
    printf("%.2f\n",avg);
}