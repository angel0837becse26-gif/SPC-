#include <stdio.h>
/* Include other headers as needed */
int main()
{
    int n,i,j;
    scanf("%d",&n);
    int first[n];
    int reverse[n];
    for(i=0 ; i<n ; i++) {
            scanf("%d", &first[i]);
    }
    j = n-1;
    for(i=0 ; i<n ; i++){
        reverse[j] = first[i];
        j--;
    }
    for(j=0 ; j<n ; j++){
        printf(" %d",reverse[j]);
    }
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
