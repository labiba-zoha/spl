
#include<stdio.h>
int main()
{
    int n;
    int i;
    int num;
    int sum=0;
    printf("enter the number of value to be enter");
    scanf("%d",&n);
    for(i=1;i<=n;i++)
    {
        scanf("%d",&num);
        if(i<=5)
        {
            sum=sum+num;
        }

    }
    printf("%d",sum);


}
