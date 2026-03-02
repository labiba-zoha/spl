#include<stdio.h>
#include<math.h>
void power(int ,int);
int main()
{
    int a,b;
    scanf("%d%d",&a,&b);
    power(a,b);
    printf("%f",pow(a,b));



}
void power(int x,int y)//int
{
    int product=1;
    for(int i=1;i<=y;i++)
    {
        product=product*x;
    }
    printf("powr=%d\n",product);//return product
}

