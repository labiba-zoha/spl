#include<stdio.h>
int main()
{
    int a,b;
    scanf("%d%d",&a,&b);
    print(a,b);

}
void print(int lower,int upper)
{
    if(upper<lower)
        return ;
    print(lower,upper-1);
    printf("%d ",upper);
}

