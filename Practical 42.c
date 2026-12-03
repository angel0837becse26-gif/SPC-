#include <stdio.h>
/* Include other headers as needed */
int main()
{
    long long int evensum=0,oddsum=0;
    int n;
    scanf("%d",&n);
    for(int i=1;i<=n;i++){
        if(i%2==0){
          evensum=evensum+i;  
        }   
        else{
            oddsum=oddsum+i;
        }
     }
    printf("Even Sum = %lld\n",evensum);
    printf("Odd Sum = %lld\n",oddsum);
    return 0;
}
