//Reverse a 4 digit number
#include <stdio.h>
/* Include other headers as needed */
int main()
{
    int a,reverse;
    scanf("%d",&a);
    reverse= (a%10)*1000+((a/10)%10)*100+((a/10)/10)%10*10+a/1000;
    printf("%d",reverse);
    return 0;
}
