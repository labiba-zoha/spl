#include<stdio.h>
int main()
{
    int i;
    int n;
    int temp;
    int ar[100];

    scanf("%d",&n);
    if(n%2==0)
    {


    for(i=0;i<n;i++){
        scanf("%d",&ar[i]);
    }


    for(i=0;i<n;i=i++)
    {
        temp=ar[i];
        ar[i]=ar[i+1];
        ar[i+1]=temp;
    }
    for(i=0;i<n;i++)
    {
        printf("%d\n",ar[i]);
    }
    }
    else
    {
        printf("enter a even number");
    }
}
