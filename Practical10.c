#include <stdio.h>
int main()
{
    int a,b;
    scanf("%d %d",&a,&b);
    int angle=180-(a+b);
    printf("%d\n",angle);
    return 0;
}
