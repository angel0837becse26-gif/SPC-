#include <stdio.h>
int main()
{
   char ch;
    scanf("%c",&ch);
    if (ch>='A' && ch<='Z'){
        printf("UPPER CASE\n");
    }
    else if(ch>='a' && ch<='z'){
        printf("lower case\n");
    }
    else if(ch>='0' && ch<='9'){
        printf("Digit\n");
    }
    else{
        printf("Special character");
    } 
    return 0;
}
