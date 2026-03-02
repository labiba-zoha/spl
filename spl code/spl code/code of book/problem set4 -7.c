#include<stdio.h>
int main()
{
    char ch;
    printf("enter alphate\n");
    scanf("%c",&ch);

    while(ch!='A')
    {
         fflush(stdin);
         printf("enter alphate(end with A)\n");
         scanf("%c",&ch);
         printf("input:%c\n",ch);


    }
}
