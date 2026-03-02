#include<stdio.h>
int main()
{

    char ch[7][10]={{"saturday"},{"sunday"},{"monday"},{"tuseday"},{"wednesday"},{"thrusday"},{"friday"}};

  int i,j;
  for(i=0;i<7;i++)
  {
      for(j=0;j<10;j++)
      {
          printf("%c",ch[i][j]);
      }
      printf("\n");


  }
}

