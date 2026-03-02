#include<stdio.h>
int max(int ,int );
int main()
{
   int x,y;
   scanf("%d%d",&x,&y);

   printf("maxium is =%d",max(x,y));
}
int max(int a,int b)
{
    int temp=0;


    if(a>b)
       temp=a;
    else
        temp=b;
        return temp;
}

