#include<stdio.h>
int main()
{
    int number[10];
    int i;
    int temp1=10;
    int temp2=3;
    for(i=0;i<10;i++)
    {
        if(i%2==0)
        {
            number[i]=temp1;
            temp1+=10;
        }
        else
        {
            number[i]=temp2;
            temp2=temp2+3;
        }
        printf("%d\n",number[i]);

    }
}

