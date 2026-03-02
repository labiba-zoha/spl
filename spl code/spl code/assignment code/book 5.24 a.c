#include<stdio.h>
float toCelsius(float F);

int main()
{
   float farh,res;
   printf("enter a fahrenheith temperature:");
   scanf("%f",&farh);
   res=toCelsius(farh);
   printf("celcusis tempeture= %.2f",res);

}
float toCelsius(float F)
{
    return (5*F-160)/9;
}

