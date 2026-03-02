#include<stdio.h>
int main()
{
    char s1[100];
    char s2[100];
    gets(s1);
    gets(s2);
    int flag=1;
    if(strlen(s1)!=strlen(s2))
        flag=0;
    else
    {
        for(int i=0;i<strlen(s1);i++)
        {
            if(s1[i]!=s2[i])
            {
                flag=0;
                break;
            }
        }
    }
    if(flag==1)
        printf("equal");//equal
    else
    printf("0");//not equal

}
