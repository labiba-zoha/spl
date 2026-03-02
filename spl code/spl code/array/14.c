#include<stdio.h>
int main()
{
    int num[10];
    int i;
    int temp=1;
    for(i=0;i<10;i++)
    {
        if(i%2==0)
        {
            num[i]=10;
        }
        else
        {
            num[i]=temp;
            temp++;

        }
        printf("%d\n",num[i]);
    }
}

