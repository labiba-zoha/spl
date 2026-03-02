#include<stdio.h>
int main()
{
    float a[100];
    int i;
    int n;
    scanf("%d",&n);
    for(i=0;i<n;i++)
    {
        scanf("%f",&a[i]);
    }
    float sum=0.0;
    for(i=0;i<n;i++)
    {
        sum=sum+a[i];
    }
    float avg=sum/n;
    printf("%f",avg);

}

