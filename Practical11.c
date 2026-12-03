#include <stdio.h>
/* Include other headers as needed */
int main()
{
    int num;
    scanf("%d",&num);
    int sum= num/1000 + num%10;
    printf("%d",sum);
    return 0;
}
