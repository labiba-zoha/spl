#include<stdio.h>
int main()
{
    int a;
    scanf("%d",&a);
    print(a);

}
void print(int n)
{
    if(n<1)
        return ;
         printf("%d ",n);
    print(n-1);

}

