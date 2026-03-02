#include<stdio.h>
void array(int A[100],int n);


int main()
{
    int x;
    scanf("%d",&x);
    int B[100];
    for(int i=0;i<x;i++)
    {
        scanf("%d",&B[i]);
    }
    array(B,x);
    for(int i=0;i<x;i++)
    {
        printf("%d ",B[i]);
    }
}
void array(int A[100],int n)
{
    for(int i=0;i<n;i++)
    {
        A[i]=A[i]*2;
    }

}
