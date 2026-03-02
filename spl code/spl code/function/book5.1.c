#include<stdio.h>
int squre(int number);
int main()
{

    for(int x=1;x<=10;x++)
        printf("%d ",squre(x));
    //printf("\n");

}
int squre(int number)
{
    return number*number;
}
