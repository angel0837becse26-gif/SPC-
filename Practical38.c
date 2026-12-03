#include <stdio.h>
int main()
{
    int n, original, temp, digit;
    int digits = 0;
    int sum = 0;
    int power, i;
    scanf("%d", &n);
    original = n;
    temp = n;
    while (temp > 0)
    {
        digits++;
        temp = temp / 10;
    }
    temp = n;
    while (temp > 0)
    {
        digit = temp % 10;
        power = 1;
        i = 1;
        while (i <= digits)
        {
            power = power * digit;
            i++;
        }
        sum = sum + power;
        temp = temp / 10;
    }
    printf("Sum = %d\n", sum);
    if (sum == original)
        printf("Armstrong Number");
    else
        printf("Not an Armstrong Number");
    return 0;
}
