#ifndef STUDENT_H
#define STUDENT_H

#include<stdio.h>
typedef struct {
    char name[30];
    int score;
}Student;

void statistics(FILE *fp);

#endif
