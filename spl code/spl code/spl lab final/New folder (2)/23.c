#include<stdio.h>
struct point{
    float x;
    float y;
};
int main()
{
    struct point A,B;
    scanf("%f %f",&A.x,&A.y);
    scanf("%f %f",&B.x,&B.y);
    float dis=sqrt(pow((A.x-B.x),2)+pow((A.y-B.y),2));
    printf("%f",dis);
}

