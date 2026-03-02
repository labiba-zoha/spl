#include<stdio.h>
int fact(int n);
int main()
{
    int num;
    scanf("%d",&num);
    printf("factorial =%d\n",fact(num));
}
int fact(int n)
{
    if(n==0)
        return 1;
        printf("%d\n",n);
    return n*fact(n-1);
    printf("%d\n",n);
}
