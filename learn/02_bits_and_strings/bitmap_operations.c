// sss
#include<stdio.h>
int main(){
    int k,n;
    unsigned char bitmap = 0;
    while(1){
        if(scanf("%d",&k) != 1){
            break;
        }

        if(k == 0){
            break;
        }

        if(scanf("%d",&n) != 1){
            break;
        }
        
        
        switch(k){                       
            case 1:                      
                bitmap |= (1u << n);     
                break;                   
            case 2:                      
                bitmap &= ~(1u << n);    
                break;                   
            case 3:                      
            {                            
                unsigned char try = 0;   
                try = bitmap & (1u << n);
                if(try){                 
                    printf("1\n");       
                }                        
                else{                    
                    printf("0\n");       
                }                        
                break;                   
            }                            
            case 4:                      
                bitmap ^= (1u << n);     
                break;                                                
        }
    
    
    
    
    
    
    
    
    
    }   
        
        
        
        
        
        
        
        
        
        
    return 0;
}                          
        
        
        
        
        
        
        
        
        
        