#include <stdio.h>
/* Include other headers as needed */
int main()
{
    int a[10];
    int count =0;
    for(int i=0;i<10;i++) {
        scanf("%d",&a[i]);
    }
    for(int i=0;i<5;i++) {
        if(a[i] == a[10-1-i]) {
            count++;
        }
    }    
        if(count == 5) {
            printf("Equal");
        }
        else{
            printf("Not Equal");
        }
    return 0;
}
