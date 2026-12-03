#include <stdio.h>
/* Include other headers as needed */
int main()
{
    int n,i;
    scanf("%d",&n);
    int a[100];
    for(i=0 ; i<n ; i++) {
        scanf("%d",&a[i]);
    }
    int j=0;
    for(i=1 ; i<n ;i++) {
        if(a[j] != a[i]) {
            j++;
            a[j] = a[i];
        } 
    }
    printf("%d\n",j+1);
    for(int i=0 ; i<=j ; i++){
    printf("%d ",a[i]);
    }
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
