#include<stdio.h>
int main()
{   int n;
    scanf("%d",&n);
    if(n%1==0)
    {
        if(n%2==0)
        {
            if(n%3==0)
            {
                if(n%4==0)
                {
                    printf("N");
                }
                else
                {
                    printf("NOT N");
                }
            }
        }
    }
}
