#include<stdio.h>
int main()
{
    int number;
    int N;
    int guessing_num;
    int i;
    printf("enter thr number player -1:\n");
    scanf("%d",&number);
    printf("enter the number of tries:\n");
    scanf("%d",&N);
    for(i=1;i<=N;i++)
    {
        printf("enter the guessing number player-2:\n");
        scanf("%d",&guessing_num);
        if(number==guessing_num)
        {
             printf("right player-2 wins!\n");
             break;
        }
        else
        {
            printf("wrong %d choice left\n",N-i);
        }


    }
            if(guessing_num!=number)
        {
            printf("player-1 wins");
        }

}
