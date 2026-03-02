#include<stdio.h>
int max();
int main()
{
   //int x,y;

   printf("maxium is =%d",max());
}
int max()
{
    int temp=0;
    int a,b;
    scanf("%d%d",&a,&b);
    if(a>b)
       temp=a;
    else
        temp=b;
        return temp;
}
