
#include<stdio.h>
int main()
{
    int a[100];
    int i,j;
    int n;
    int temp;
    scanf("%d",&n);
    int counter;
    for(i=0;i<n;i++)
    {
        scanf("%d",&a[i]);
    }
    for(counter=1;counter<n;counter++)// counter<=n == n-conter
    {
        for(i=0;i<n-1;i++)//counter<n==n-1

        {
            if(a[i]>a[i+1]){

                temp=a[i];
                a[i]=a[i+1];
                a[i+1]=temp;     //can write counter<=n
            }
        }
    }
for(i=0;i<n;i++)
    {
        printf("%d\n",a[i]);
    }
}

