#include<stdio.h>
int main()
{
    int sum=0;
    int i;
    int n;
    scanf("%d",&n);
    for(i=1;i<=n;i++)
    {
        if(n%i==0)
        {    printf("%d\n",i);
            sum=sum+i;

        }
    }
    printf("%d\n",sum);

    if(sum<n*2)
        printf("defice number");
    else
    {
        printf("not defi number");
    }
}
