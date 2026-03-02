#include<stdio.h>
int main()
{
    char str1[50];
    gets(str1);
    char rev[50];
    int len=strlen(str1);
    for(int i=0;str1[i]!='\0';i++)
    {
        rev[i]=str1[len-1-i];
    }
    int found=1;
    for(int i=0;i<len;i++)
    {
        if(rev[i]!=str1[i])
        {
            found=0;
            break;
        }
    }
    if(found==0)
    {
        printf("NO");
    }
    else
        printf("Yes");
}
