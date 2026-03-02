// Online C compiler to run C program online
#include <stdio.h>

int main() {
int i,j,k;
int n;
scanf("%d",&n);
for(i=n;i>=1;i--)
{
    for(j=1;j<=n-i;j++)
    {
        printf(" ");
    }
    for(k=1;k<=2*i-1;k++)
    {
        printf("%d",i);
    }
    printf("\n");
}
    //printf("Hello world");

    return 0;
}
