#include<stdio.h>
int positive(int num);

int main()
{
  int a;
  scanf("%d",&a);
  if(positive(a))
  {
      if(positive(a))
        printf("zero");
      else
        printf("positive");


  }
  else
    printf("negative");

}
int positive(int num)
{

 if(num>0)
 {
     if(num==0)
        return 1;
     else
        return 0;
 }
 else
    return 0;


}
