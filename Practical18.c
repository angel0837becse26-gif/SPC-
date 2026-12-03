#include <stdio.h>
/* Include other headers as needed */
int main()
{
    int n,m;
    scanf("%d %d",&n,&m);
    for (int i=1;i<=m;i++){
        int table = n*i;
        printf("%d\n",table);
    }
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
