#include<stdio.h>
int max1();
int x=50,y;
int main()
{
   int x,y;
   scanf("%d%d",&x,&y);
   printf("%d",max1());max1(x,y)
}
int max1()//int max1(int a,int b)
{ int max;
    if(x>y)
        max=x;
    else
        max=y;
        return max;
}

