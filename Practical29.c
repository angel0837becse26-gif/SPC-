#include <stdio.h>
int prime(int n){
 int count = 0;
    for(int i=1 ;i<=n; i++){
        if(n % i == 0){
          count++ ;
        }
    }
    if(count == 2){
        return 1;
    }
    else{
        return 0;
    }
}
int main()
{
     int test;
     int num;
    
    scanf ("%d", &test);

    while (test != 0) 
    {
       scanf ("%d", &num);
        
        if (prime(num) == 1) 
        {
           printf("PRIME\n");

        } 
        else 
        {
            printf("NOT PRIME\n");
        }
        test--; 
    }
  
    return 0;
}
