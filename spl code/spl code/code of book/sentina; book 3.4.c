
#include<stdio.h>
int main()
{
  int grade=0;
  int total=0;
  int counter=0;

    printf("enter grade,enter -1 to end\n");
      scanf("%d",&grade);

  while(grade!= -1)
  {

      total=total+grade;
      counter++;
      printf("enter grade,enter -1 to end\n");
      scanf("%d",&grade);

  }

   float average=(float)total/counter;
  printf("%f",average);




}
