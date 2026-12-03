#include <stdio.h>
/* Include other headers as needed */
int main()
{
    int a[10];
    for(int i=0;i<=9;i++) {
        scanf("%d\n",&a[i]);
    }
    int sum=0;
    for(int i=0;i<=9;i++){
        sum = sum + a[i];
    }
    printf("%d",sum);
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
