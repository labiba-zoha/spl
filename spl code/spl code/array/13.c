#include<stdio.h>
int main()
{
    int i;
    int a[10];
    int temp=2;
    for(i=0;i<10;i++)
    {
        a[i]=temp;
        temp=temp+2;
        printf("%d\n",a[i]);
    }

}
