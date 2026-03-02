#include<stdio.h>
int main()
{
    int num;
    scanf("%d",&num);
    if(num%7==0&&num%3==0)
    {
        printf("both");
    }
    else if(num%7==0)
    {
        printf("divisbly by 7");
    }
    else if(num%3==0)
    {
        printf("divisble by 3");
    }
    else
    {
        printf("none");
    }
}

