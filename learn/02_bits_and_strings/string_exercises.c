#include<stdio.h>
// // int sum_digits(const char*s){
    // // int result = 0;
    // // for(int i=0;s[i] != '\0';i++){
        // // if(s[i] <= '9' && s[i] >= '0'){
            // // result = result + (s[i] - '0');
        // // }
    // // }
    // // return result;
// // }


// int my_len(int n){
    // int count = 1;
    // while(n > 9){
        // n /= 10;
        // count++;
    // }
    // return count;
// }

// void my_itoa(int n,char *s){
    
    // int len = my_len(n);
    // for(int i= len-1;i >= 0;i--){
        // int m = n % 10;
        // s[i] =  m + '0';
        // n /= 10;
    // }
    // s[len] = '\0';
// }

// int main(){
    // char s[20];

    // my_itoa(12345, s);

    // printf("%s", s);
    // return 0;
// }



// void my_reverse(char *s){
    // int len = 0;
    // int i = 0;
    // while(s[i] != '\0'){
        // len++;
        // i++;
    // }
    // for(int j=0;j < (len / 2);j++){
        // char temp = s[j];
        // s[j] = s[len-1-j];
        // s[len-1-j] = temp; 
    // }
// }

/*
int is_palindrome(const char *s){
    int len = 0;            
    int i = 0;          
    while(s[i] != '\0'){
        len++;          
        i++;            
    }
    char temp[len];
    for(int j=0;j < len;j++){
        temp[len-1-j] = s[j];
    }

    for(int m=0;m < len;m++){
        if(temp[m] != s[m]){
            return 0;
        }
    }
    return 1;
}
*/

// int is_palindrome(const char *s){      
    // int len = 0;                   
    // int i = 0;                     
    // while(s[i] != '\0'){           
        // len++;                     
        // i++;                       
    // }                              
    // for(int j=0;j < (len / 2);j++){
        // if(s[len-1-j] != s[j]){    
            // return 0;              
        // }                          
    // }                              
    // return 1;                      
// }                                  

/*
void remove_spaces(char *s){
    char *x = s;
    char *y = s;
    while(*x != '\0'){
        if(*x != ' '){
            *y = *x;
            y++;
        }
        x++;
    }
    *y = '\0';
}
*/



















                            