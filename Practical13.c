#include <stdio.h>
/* Include other headers as needed */
int main()
{
    int n,reverse=0;
    scanf("%d",&n);
    reverse = (n%10)*1000 + ((n/10)%10)*100 + ((n/100)%10)*10 + n/1000;
    if (n == reverse){
        printf("Equal");
    }
    else{
        printf("Not Equal");
    }
    return 0;
}
