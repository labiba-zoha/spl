#include<stdio.h>
void func(int *b,int n);
int main()
{
   int a[5]={1,2,3,4,5};
   printf("inside main\n");
   for(int i=0;i<5;i++)
   {
       printf("%d",a[i]);
   }
   printf("\n");
   func(a,5);
   printf("insid main\n");
   for(int i=0;i<5;i++)
   {
       printf("%d",a[i]);
   }




}
void func(int *b,int n)
{
    for(int i=0;i<n;i++)
    {
        printf("inside function:\n");
        printf("%d ",*(b+i));//b[i]
        printf("\n");
        *(b+i)=*(b+i)+2;//b[i]=b[i]+2;
    }

}

