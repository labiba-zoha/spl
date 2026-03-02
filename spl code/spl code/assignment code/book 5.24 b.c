#include<stdio.h>
float toFahrenheith(float C);
int main()
{
   float cel,res;
   printf("enter a celsius temperature:");
   scanf("%f",&cel);
   res=toFahrenheith(cel);
   printf("fahrenheite tempeture= %.2f",res);

}
float toFahrenheith(float C)
{
    return (9*C+160)/5;
}
