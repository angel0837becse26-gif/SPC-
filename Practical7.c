//Form a 4 digit number
#include <stdio.h>
int main()
{
    int a,b,c,d;
    scanf("%d %d %d %d",&a,&b,&c,&d);
    int sum=a*1000+b*100+c*10+d;
    printf("%d", sum);
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
