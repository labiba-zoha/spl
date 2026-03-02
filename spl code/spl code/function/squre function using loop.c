#include<stdio.h>
int squre(int n);
int main()
{
    for(int x=1;x<=10;x++)
    {
        printf("%d ",squre(x));
    }
}
int squre(int n){
return n*n;
}

