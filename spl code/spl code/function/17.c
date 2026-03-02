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
}
void array(int A[100],int n)
{
    for(int i=0;i<n;i++)
    {
      for(int j=i+1;j<n;j++)
      {
          if(A[i]>A[j])
          {
              int temp=A[i];
              A[i]=A[j];
              A[j]=temp;
          }
      }
    }
    for(int i=0;i<n;i++)
    {
        printf("%d ",A[i]);
    }
}

