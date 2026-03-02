#include<stdio.h>
int main()
{
    int a[1000];
    int n;
    int i;
    printf("enter a number");
    scanf("%d",&n);
    for( i=0;i<n;i++)
    {
        scanf("%d",&a[i]);
    }
    for(i=0;i<n;i++)//revers=i=n-1;i>=0;i--
    {
        printf("%d\n",a[i]);
    }

}
