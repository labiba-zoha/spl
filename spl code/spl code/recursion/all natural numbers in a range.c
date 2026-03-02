#include<stdio.h>
int main()
{
    int a,b;
    scanf("%d%d",&a,&b);

    range(a,b);

}
void range(lower,upper)
{
    if(upper<lower)
        return;
    range(lower,upper-1);
    printf("%d\n",upper);

}
