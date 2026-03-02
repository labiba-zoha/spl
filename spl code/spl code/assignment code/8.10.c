#include<stdio.h>
#include<string.h>
int main()
{
    char str1[50];
    char str2[50];
    gets(str1);
    gets(str2);
    int n;
    scanf("%d",&n);
    int x;
    x=strncmp(str1,str2,n);
    if(x==0)
        printf("same");
    else if(x>0)
        printf("string1 is greater than string 2");
    else
        printf("string1 is less than string 2");
}
