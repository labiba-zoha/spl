
#include<stdio.h>
int findmax(int*p,int n);
int main()
{
   int array[50];
   int size;

   scanf("%d",&size);
   for(int i=0;i<size;i++)
   {
       scanf("%d",&array[i]);
   }
   printf("max=%d",findmax(array,size));//array name is an address
}
int findmax(int* p,int n)//pointer then we have to take pointer in formal parmaeter
{
    int max=p[0];
    for(int i=0;i<n;i++){
    if(*(p+i)>max)
    {
        max=p[i];
    }
    }
    return max;
}
