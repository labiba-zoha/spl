#include<stdio.h>
int isMultiple(int first,int second);
int main()
{
   int num1,num2;
   scanf("%d%d",&num1,&num2);
   if(isMultiple(num1,num2)==1)
        printf("%d is the multiple of %d",num2,num1);
   else
   printf("%d is the not multiple of %d",num2,num1);

}
int isMultiple(int first,int second)
{
    if(second%first==0)
        return 1;
    else
        return 0;
}
