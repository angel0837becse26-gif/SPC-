#include <stdio.h>
void factorial(int n)
{
        int factorial=1;
         for (int i = 1 ; i <= n ; i++){
            factorial *= i;
         }
            printf("%d",factorial);
}
int main()
{
    int num;
    scanf ("%d", &num);
    factorial(num);
    return 0;
}
