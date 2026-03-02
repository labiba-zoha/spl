#include<stdio.h>
int main()
{
    int n,num,min=467;
    scanf("%d",&n);
    for(int i=1;i<=n;i++)
    {
        scanf("%d",&num);
        if(num<min)
        {
            min=num;

        }
    }
    printf("%d",min);


}
