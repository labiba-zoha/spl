#include<stdio.h>

int main()
{
    char s[100];
    char t[100];
    gets(s);
    for(int i=0;s[i]!=0;i++)
    {
        t[i]=s[i];
    }
    puts("string 2");
    printf(" %s",t);
}
