#include<stdio.h>
#include<string.h>
int main()
{
    char str1[100];
    gets(str1);
    int lenth=strlen(str1);
    int n;
    scanf("%d",&n);
    if(n<lenth)
        printf("%c ",str1[n]);
    else
        printf("no letter find in the position");
}
