#include<stdio.h>
int main()
{
    int a,b;
    scanf("%d%d",&a,&b);

  int sum = range(a,b);
  printf("%d",sum);

}
int range(lower,upper)
{
    if(upper<lower)
        return 0;
   return upper+ range(lower,upper-1);
    //printf("%d\n",upper);

}

