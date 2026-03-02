#include<stdio.h>
int main()
{
    char str1[100];
    printf("enter the string\n");
    gets(str1);
    int lenth=0;
    int i=0;
    while(str1[i]!='\0')
    {
        lenth++;
        i++;
    }
    printf(" the legnth is %d",lenth);
}
