#include<stdio.h>
int main()
{
    int a,sum=0;
    scanf("%d",&a);
    sum =digitsum(a);
    printf("%d",sum);

}
int digitsum(int n)
{
    if(n==0)
        return 0 ;
    return n%10+digitsum(n/10);
}


