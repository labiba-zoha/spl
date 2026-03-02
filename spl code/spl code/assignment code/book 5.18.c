
#include<stdio.h>
int isEven(int num);
int main()
{
   int n;
   printf("enter numbers(input -9999 to stop inputting)\n ");
   scanf("%d",&n);
   while(n!=-9999)
   {
       if(isEven(n)==1)
        printf("%d is Even\n",n);
       else
        printf("%d is not Evne\n",n);

       printf("enter numbers(input -1 to stop inputting) ");
       scanf("%d",&n);
   }

}
int isEven(int num)
{
    if(num%2==0)
        return 1;
    else
        return 0;
}
