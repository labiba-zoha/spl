#include<stdio.h>
int main()
{
    int a;
    scanf("%d",&a);
    int count=digitcount(a);
    printf("%d",count);

}
int digitcount(int n)
{
    if(n==0)
        return 0 ;
    return 1+digitcount(n/10);
}

