#include <stdio.h>
/* Include other headers as needed */
int main()
{
    int Sp,Cp;
    scanf("%d %d",&Cp,&Sp);
    int Profit=Sp-Cp;
    int Loss= Cp-Sp;
    if(Sp>Cp){
        printf("Profit\n");
        printf("%d\n",Profit);
    }
    else if(Cp>Sp){
        printf("Loss\n");
        printf("%d\n",Loss);
    }
    else{
        printf("No Profit No Loss");
    }
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
