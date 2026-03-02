#include<stdio.h>
int main()
{
    int number[10];
    int i;
    int temp=1;
    for(i=0;i<10;i++)
    {
        if(i%2==0)
        {
            number[i]=10;
        }
        else
        {
            number[i]=temp;
            temp=temp+1;
        }
        printf("%d\n",number[i]);

    }
}
