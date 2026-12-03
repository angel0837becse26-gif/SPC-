#include <stdio.h>
/* Include other headers as needed */
int main()
{
    int a[10];
    int count=0,count1=0,count2=0,count3=0;
    for(int i=0;i<10;i++) {
        scanf("%d",&a[i]);
    }
    for(int i=0 ;i<10; i++) {
        if(a[i]>0){
            count++;
        }
            else{
                count1++;
            } 
        if(a[i] % 2 == 0) {
                count2++;
            }
            else{
                count3++;
            }
    }   
    printf("%d\n",count);
    printf("%d\n",count1);
    printf("%d\n",count2);
    printf("%d\n",count3);
    return 0;
}
