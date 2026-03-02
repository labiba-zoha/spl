#include<stdio.h>
int main()
{
    int i,n;
    int sum=0;
    int term=0;
    scanf("%d",&n);
    for(i=1;i<=n;i++)
    {
        term=term*10+i;
        sum=sum+term;
    }
    printf("%d",sum);


}
