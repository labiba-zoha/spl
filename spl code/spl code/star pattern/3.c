#include<stdio.h>
int main()
{
   int sum=0,n=3,i,j;

   i=0;
   do
   {
       j=0;
       do{
            if(i==j)
            {
              sum+=i+j;
            }
           else if(i>j)
           {
              sum+=i+n;
           }
           else
           {
              sum+=n-j;
           }
           j++;
      }while(j<=i);
      i++;

   }while(i<n);
   printf("sum=%d\n",sum);
}
