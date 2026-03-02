#include<stdio.h>
int main()
{
    int max;
    int n,i;
    int number;
    printf("enter numbers limit");
    scanf("%d",&n);
    for(i=1;i<=n;i++)
    {

        scanf("%d",&number);
        if(number>max)
        {
            max=number;
        }
    }
    printf(" max is=%d",max);
}
