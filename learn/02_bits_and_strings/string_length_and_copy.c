#include<stdio.h>
size_t my_strlen(const char *str){
    const char *p = str;
    while(*p != '\0'){
        p++;
    }
    return p - str;
}

char *my_strcpy(char* dest,const char* src){
    char* p = dest;
    while(*src != '\0'){
        *p = *src;
        p++;
        src++;
    }
    *p = '\0';
    return dest;
}







