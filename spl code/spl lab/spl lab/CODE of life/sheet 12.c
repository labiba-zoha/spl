#include<stdio.h>
int main()
{
    int i,j;
    int n;
    scanf("%d",&n);
    for(i=1;i<=n;i++)
    {
        for(j=1;j<=n;j++)
        {
            if(j==(n/2)+1||i==(n/2)+1||(i+j)==(n/2)+2||j==(n/2)+i||i==(n/2)+j||j==(n-(i-(n/2+1))))
            printf("$");
            else
                printf(" ");
        }
        printf("\n");



    }
}
