#include<stdio.h>
int func1(int a,int b);
int main()
{
  int    a=7;
   int x=12;
   int y=3;
   int b= func1(x,y);
   printf("x=%d y=%d a=%d b=%d",x,y,a,b);
}
int func1(int a,int b){

  a=a+b;
  return a;
}

