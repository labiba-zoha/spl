
#include<stdio.h>
#define size 80
int mystery2(const char *s);
int main()
{
    char string[size];
    puts("enter a string");
    scanf("%79s",string);
    printf("%d\n",mystery2(string));
}
int mystery2(const char *s)
{ int x;
    for(x=0;*s!='\0'; ++s)
    {
        ++x;
    }
    return x;
}
