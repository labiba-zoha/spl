
#include<stdio.h>
#define size 80
int mystery3(const char *s1,const char *s2);
int main()
{
    char string1[size];
    char string2[size];
    puts("enter two string");
    gets(string1);
    gets(string2);
    printf("%d\n",mystery3(string1,string2));//if the string is same
}
int mystery3(const char *s1,const char *s2)
{ int result=1;
    for(;*s1!='\0'&&*s2!='\0'; ++s1,++s2)
    {
        if(*s1!=*s2)
        {
            result=0;
        }
    }
    return result;
}


