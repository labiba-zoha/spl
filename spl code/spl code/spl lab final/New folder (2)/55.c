#include<stdio.h>
int main()
{
    char name[50];
    gets(name);
    int i;
    int len=0;
    while(name[i]!='\0')
    {
        len++;
        i++;
    }
    printf("%d",len);
}

