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
    print(n-1);
    printf("%d ",n);
}
