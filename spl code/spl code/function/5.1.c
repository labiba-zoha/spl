#include<stdio.h>
void max(int ,int);
int main()
{
   int x,y;
   scanf("%d%d",&x,&y);
   max(x,y);


}
void max(int a ,int b)
{

    if(a>b)
        printf("%d is greater than %d ",a,b);

    else
        printf("%d id greater than %d",b,a);
}
