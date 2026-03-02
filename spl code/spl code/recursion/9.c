#include<stdio.h>
int main()
{
    int a,number;
    scanf("%d",&a);
    number =fibi(a);a
    printf("%d",number);

}
int fibi(int n)
{
    if(n==0)
        return 0 ;
        if(n==1)
            return 1;
    return fibi(n-1)+fibi(n-2);
}



