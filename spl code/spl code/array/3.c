#include<stdio.h>
int main()
{
    int a[100];
    int i,n;
    int sum=0;
    scanf("%d",&n);
    for(i=0;i<n;i++)
    {
        scanf("%d",&a[i]);
       if(a[i]%2==0){
       sum=sum+a[i];
       }
    }

    printf("%d",sum);
}
