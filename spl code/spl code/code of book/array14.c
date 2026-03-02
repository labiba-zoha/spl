#include<stdio.h>
int main()
{
    int sum=0;
int a[]={7,10,15,14,17,12,90,36,41,78,84,53};
    for(int i=0;i<12;i++)
    {
        sum=sum+a[i];
    }
    printf("%d",sum);
}
