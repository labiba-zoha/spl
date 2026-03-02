
#include<stdio.h>
int main()
{
    float sales;
    float salary;
    printf("enter sales in dollars\n");
    scanf("%f",&sales);
    while(sales!=-1)
    {
        salary=200.0+(sales*0.09);
        printf("%f\n",salary);
        printf("enter sales in dollars\n");
    scanf("%f",&sales);
    }

}
