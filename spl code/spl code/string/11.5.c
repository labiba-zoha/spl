#include<stdio.h>
int main()
{
    char str[100]="";//need to use to remove gargae value
    gets(str);
    int i=0;
    int sum=0;
    int digit=0;
    while(str[i]!='\0')
    {
    if(str[i]>='0'&&str[i]<='9')
    {

        sum=sum+(str[i]-48);
    }
    i++;
    }
    printf("%d",sum);
}

