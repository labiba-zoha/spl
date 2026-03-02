#include<stdio.h>
int main()
{
    int n,number;
    scanf("%d",&n);
    for(int i=0;i<n;i++)
    {
        printf("%d ",fibiser(i));
    }

}
int fibiser(int n)
{
    if(n==0)
        return 0 ;
        if(n==1)
            return 1;
    return fibiser(n-1)+fibiser(n-2);
}




