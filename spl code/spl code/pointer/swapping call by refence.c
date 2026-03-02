#include<stdio.h>
void swap(int *a,int*b);
int main()
{
   int m,n;
   scanf("%d%d",&m,&n);
   printf("before swapping a=%d b=%d",m,n);
   swap(&m,&n);

}
void swap(int *a,int*b)
{
    int temp;
    temp=*a;
    *a=*b;
    *b=temp;
    printf(" after swapping\n");
    printf("%d\n%d",*a,*b);
}
