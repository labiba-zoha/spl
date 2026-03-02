#include<stdio.h>
int perfect(int x);
int main()
{
    int n;
    scanf("%d",&n);
    if(n==perfect(n))
        printf("%d is perfect number",n);
    else
        printf("%d is not perfect number",n);
}




int perfect(int x)
{




    int sum=0;

    for(int i=1; i<x; i++)
    {
        if(x%i==0)
        {
            sum=sum+i;

        }

    }
    return sum;

}
