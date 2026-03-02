#include<stdio.h>
int max(int ,int ,int );

int main()
{
  int x,y,z ;
   scanf("%d%d%d",&x,&y,&z);
   printf("maxium=%d",max(x,y,z));//max(150,50,70)
}
int max(int a,int b,int c)
{
    int temp;
    if(a>b&&a>c)
    {
        temp=a;
    }
    else if(b>a&&b>c)
    {
        temp=b;
    }
    else
    {
        temp=c;
    }
    return temp;
}
