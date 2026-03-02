#include<stdio.h>
int main()
{
    char str[100];
    char rev[100];
    gets(str);
    int len=strlen(str);
    for(int i=0;i<len;i++)
    {
        rev[i]=str[len-1-i];
    }
    puts(rev);
}

