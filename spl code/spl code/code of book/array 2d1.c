#include<stdio.h>
int main()
{
    char week[7][11]={{"saturday"},{"sunday"},{"monday"},{"tuseday"},{"wednesday"},{"thursday"},{"friday"}};
      int i,j;
      for(i=0;i<7;i++)
      {
          for(j=0;j<11;j++)
          {
              printf("%c",week[i][j]);
          }
          printf("\n");
      }
}
