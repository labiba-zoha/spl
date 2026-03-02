#include<stdio.h>
int main()
{
    int a[5];
    int i;
    for(i=0;i<5;i++)
    {
        scanf("%d",&a[i]);
    }
    int sum=0;
    for(i=0;i<5;i++)
    {
        sum=sum+a[i];
    }
    float avg=sum/5.0;
    printf("%f",avg);

}
