#include<stdio.h>
int main()
{
    char ch;
    scanf("%c",&ch);
    while(ch!='A')
    {
        printf("%c",ch);
        scanf("%c",&ch);
    }


}

