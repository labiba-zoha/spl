#include<stdio.h>
void chracter(char x);
int main()
{
  char a;
  scanf("%c",&a);
  chracter(a);
}
void chracter(char x)
{
    printf("the value recived from:%c",x);
}
