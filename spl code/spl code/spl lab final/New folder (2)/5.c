#include<stdio.h>
int main()
{
    int a,fact;
    scanf("%d",&a);
     fact=factorial(a);
    printf("%d",fact);

}
int factorial(int n)
{
    if(n==0)
        return 1;
    return n*factorial(n-1);
}


