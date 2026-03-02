#include<stdio.h>
#include<string.h>
int main()
{
    char str1[100];
    char rev[100];
    gets(str1);
    int len=strlen(str1);
    for(int i=0;i<len;i++)
    {
        rev[i]=str1[len-1-i];
    }
    printf("%s",rev);
}

