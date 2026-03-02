#include<stdio.h>
#include<math.h>
int main()
{
    int x;
    float z;
    scanf("%d",&x);
    z=2*pow(cos(x),2)-sqrt(3)*sin(x)+sin(x/2);
    printf("%f",z);
}
