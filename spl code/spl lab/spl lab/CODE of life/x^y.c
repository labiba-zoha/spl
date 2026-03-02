#include<stdio.h>
int main()
{
      int i,x,y,pow=1;
      scanf("%d%d",&x,&y);
      for(i=1;i<=y;i++)
      {
          pow=pow*x;
      }
      printf("%d",pow);
}

