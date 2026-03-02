#include<stdio.h>
#include<math.h>
struct point
{
    float x;
    float y;

};
int main()
{
    struct point A,B;
    printf("enter point A X and Y cordinate");
    scanf("%f%f",&A.x,&A.y);
    printf("enter point B X and Y cordinate");
    scanf("%f%f",&B.x,&B.y);
    float distance=sqrt(pow((A.x-B.x),2)+pow((A.y-B.y),2));
    printf("%f",distance);


}
