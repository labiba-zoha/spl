
#include<stdio.h>
int main()
{
    int i,j;
    int x,y;
    scanf("%d",&x);
    scanf("%d",&y);

        if(x<y)
        {
            for(i=x;x<y;x++)
            {
                printf("%d ,",x*x);
            }
        }
        else if(x>y)
        {
            for(i=x;x>y;x--)
            {
                printf("%d ,",x*x);
            }
        }

        printf("Reached");


    }

