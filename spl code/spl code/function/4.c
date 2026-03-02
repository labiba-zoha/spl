#include<stdio.h>
void positive(int num);

int main()
{
  int a;
  scanf("%d",&a);
  //positive(a);
  //positive(a);
  positive(a);
}
void positive(int num)
{

 if(num>0)

     printf("%d is positive\n",num);
     else if( num==0)
        printf("%d is zero\n",num);
     else
        printf("%d is negative\n",num);
}

