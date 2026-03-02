#include<stdio.h>
int main()
{
    int i,n;
    n=345;
    while(n!=0)
    {
        n=n/10;
        i++;
    }
    printf("%d",i);
}
