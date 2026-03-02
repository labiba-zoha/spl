#include<stdio.h>
int main()
{
    int i;
    int n;
    int temp;
    int sum=0;
    scanf("%d",&n);
    for(i=1;i<=n;i++)
    {
        temp=4*i*i-7*i+3;
        sum=sum+temp;
        printf("%d  ",temp);
    }

    printf("%d",sum);
}
