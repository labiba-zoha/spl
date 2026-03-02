#include<stdio.h>
int main()
{
    int num;
    int avg=0;
    scanf("%d",&num);
    while(num!=9999)
    {
        avg=avg+num;
        scanf("%d",&num);
    }
    printf("%d",avg);
}
