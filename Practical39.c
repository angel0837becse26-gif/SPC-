#include <stdio.h>
/* Include other headers as needed */
int main() {
    long long n;
    int sum, digit;
    int rounds = 0;
    scanf("%lld", &n);
    do {
        sum = 0;
        do {
            digit = n % 10;
            sum = sum + digit;
            n = n / 10;
        } while (n > 0);
        n = sum;
        rounds++;
    } while (n >= 10);
    printf("Digital Root = %lld\n", n);
    printf("Rounds = %d\n", rounds);
    return 0;
}
