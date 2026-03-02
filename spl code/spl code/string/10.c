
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
    int flag=1;
    for(int i=0;i<len;i++)
    {
        if(str1[i]!=rev[i])
        {
            flag=0;
            break;
        }
    }
    if(flag==1)
        puts("yes");
    else
        puts("no");


}
