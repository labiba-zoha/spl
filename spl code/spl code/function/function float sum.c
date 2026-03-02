#include<stdio.h>
float sum(float,float);
int main()
{
   float a,b;
   scanf("%f%f",&a,&b);
   printf("%f",sum(a,b));


}
float sum(float x,float y)
{
    float add=x+y;
    return add;
}

