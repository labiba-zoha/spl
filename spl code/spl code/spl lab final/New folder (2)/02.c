#include<stdio.h>
int main()
{
    char str1[50];
    gets(str1);
    char str2[50];
    gets(str2);
    int found=1;
    if(strlen(str1)!=strlen(str2))
    {
        found=0;
    }
    else
    {
        for(int i=0;i<strlen(str1);i++)
        {
            if(str1[i]!=str2[i])
            {
                found=0;
                break;
            }
        }
    }
    if(found==1)
        printf("equal\n");
    else
        printf("no\n");
    int comp=strcmp(str1,str2);
    printf("%d",comp);
}
