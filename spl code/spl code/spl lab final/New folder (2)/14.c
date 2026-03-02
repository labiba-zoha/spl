#include<stdio.h>
int main()
{
    int a;
    int sum=0;
    scanf("%d",&a);
    sum=sumofN(a);
    printf("%d",sum);

}
int sumofN(int n)
{
    if(n<1)
        return 0;
    return n+sumofN(n-1);
}

