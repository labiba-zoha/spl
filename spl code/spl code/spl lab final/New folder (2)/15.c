#include<stdio.h>
int main()
{
    int a,b;
    scanf("%d%d",&a,&b);
    int s=sum(a,b);
    printf("%d",s);

}
int sum(int lower,int upper)
{
    if(upper<lower)
        return 0;
    return upper+sum(lower,upper-1);

}


