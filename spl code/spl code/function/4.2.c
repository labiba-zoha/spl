#include<stdio.h>
int zero(int num);
int main()
{

    int a;
    scanf("%d",&a);
    if(zero(a)>0)
    {
        printf("%d is positive",a);
    }
    else if(zero(a)==0)
        printf("%d is zero",a);
    else
        printf("%d is negative",a);
}
int zero(int num)
{
   int temp=0;
    if(num>0)
       temp=num;
    else if(num==0)
        temp=num;
        else
            temp=num;
        return temp;
}

