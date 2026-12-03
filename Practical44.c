#include <stdio.h>
/* Include other headers as needed */
int main()
{
    int Y;
    scanf("%d",&Y);
    if((Y % 400 ==0)|| (Y % 4 ==0 && Y %100 !=0)){
       printf("Leap Year");
    }
    else{
        printf("Not a Leap Year");
    }
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
