#include<stdio.h>
int main()
{
    int num[10];
    int i;
    int temp1=10;
    int temp2=3;
    for(i=0;i<10;i++)
    {
        if(i%2==0)
        {
            num[i]=temp1;
            temp1=temp1+10;
        }
        else
        {
            num[i]=temp2;
            temp2=temp2+3;

        }
        printf("%d\n",num[i]);
    }
}


