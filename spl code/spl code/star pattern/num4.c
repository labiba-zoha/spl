// Online C compiler to run C program online
#include <stdio.h>

int main() {
int i,j,k;
int n;
scanf("%d",&n);
for(i=1;i<=n;i++)
{
    for(j=1;j<=n+1-i;j++)
    {
        printf(" ");
    }
    for(k=1;k<=i;k++)
    {
        printf("*");
    }
    printf("\n");
}
    //printf("Hello world");

    return 0;
}
