
#include<stdio.h>
int main()
{
    int *a;
    int *b;
    int m,n;
    scanf("%d%d",&m,&n);
    a=&m;
    b=&n;
    int sum;
    sum=(*a)+(*b);
    printf("%d",sum);
}
