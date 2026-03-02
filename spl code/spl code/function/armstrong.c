#include<stdio.h>
int arm(int num)
{
    int or, result=0, n=0, remian;
    or=num;
    while(or!=0)
    {
        or=or/10;
        n++;
    }
    or=num;
    while(or!=0)
    {
        remian=or%10;
        result=result+pow(or,n);
        or=or/10;
    }
    if(num==result)
    {
        return 1;
    }
    else
        return 0;
}
int main()
{
    int a,b;
    scanf("%d%d",&a,&b);
    for(int i=a;i<=b;i++)
    {
        if(arm(i)==1)
        {
            printf("%d",i);
        }
    }
}
