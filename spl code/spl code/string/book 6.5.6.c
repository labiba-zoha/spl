#include<stdio.h>
int main()
{
    char ch[20];
    char str1[20]="";
    int n;
    scanf("%d",&n);
    for(int i=0;i<n;i++)//&&ch[i]!='\0' ---hello
    {
        scanf("%c",&ch[i]);
    }
    for(int i=0;i<n;i++)//&&ch[i]!='\0'---without scand hello there
                        //with scanf hello
    {
        printf("%c",ch[i]);
    }
    scanf("%19s",str1);
    for(int i=0;i<20&&str1[i]!='\0';i++)
    {
        printf("%c",str1[i]);
    }
}
