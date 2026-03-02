#include<stdio.h>
int add(int ,int);
int sub(int ,int);
int mul(int ,int);
int div(int ,int);
int main()
{
    int a,b;
    scanf("%d%d",&a,&b);
    printf("sum=%d\n",add(a,b));
     printf("sub=%d\n",sub(a,b));
      printf("multi%d\n",mul(a,b));
       printf("div=%d\n",div(a,b));
}
int add(int x,int y)
{
    return x+y;
}
int sub(int x,int y)
{
    return x-y;
}
int mul(int x,int y)
{
    return x*y;
}
int div(int x,int y)
{
    return x/y;
}





