#include<stdio.h>
int main()
{
    char str[50];
    char *p;
    p=str;
    int n;
    scanf("%d",&n);
    gets(str);
    int length;
    for(int i=0;*(p+i)!='\0';i++)
    {
        length++;
    }
    printf("%d",length);

}
