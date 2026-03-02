
#include<stdio.h>
int isMultiple(int x,int y);
int main()
{
    int a,b;
    scanf("%d%d",&a,&b);
    if(isMultiple(a,b)==1)
        printf("%d is the multiple of %d",a,b);
    else
    printf("%d is not  the multiple of %d",a,b);

}
int isMultiple(int x,int y)
{
    if(y%x==0)
        return 1;
    else
        return 0;
}
