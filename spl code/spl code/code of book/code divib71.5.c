#include<stdio.h>
int main()
{
    int num;
    scanf("%d",&num);
    if(num%3==0)

    {
        if(num%7==0)
        {
            printf("both");
        }
        else
        {
            printf("divis by 3");
        }
    }
    else if(num%7==0)
    {
        printf("divisbly by 7");
    }

    else
    {
        printf("none");
    }
    return 0;
}


