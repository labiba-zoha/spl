#include<stdio.h>
int main()
{
    char s[80];
    char t[80];
    gets(s);
    gets(t);
    int i,j;
    int count=0,position=-1;
    for(i=0;i<strlen(s);i++)
    {
        if(s[i]==t[0])
        {
           for(j=1;j<strlen(t);j++)
           {
               if(s[i+j]!=t[j])
                break;
           }
           if(j==strlen(t))
           {
               position=i;
               count++;
           }
        }
    }
    if(position==-1)
        printf("not found");
    else if(count>0)
        printf("%d",count);
}
