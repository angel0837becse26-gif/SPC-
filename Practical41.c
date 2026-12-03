#include <stdio.h>
/* Include other headers as needed */
int main()
{
    int problems,time,penalities;
    scanf("%d %d %d",&problems,&time,&penalities);
    if(problems<0 && problems>5 && time<0 && penalities<0){
        printf("Invalid Input");
    }
    if(problems==5){
        if(time<=90 && penalities == 0){
            printf("Direct finalist");
        }
        else {
        printf("Qualified");
    }
    }
    if(problems==4){
        if(time<=120 && penalities<=2){
            printf("Qualified");
        }
        else{
            printf("Waitlisted");
        }
    }
    if(problems==3){
        if(penalities==0){
            printf("Waitlisted");
        }
        else{
            printf("Not qualified");
        }
    }
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
