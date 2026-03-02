#include<stdio.h>
struct tri{
    int id;
    float base;
    float height;

};
int main()
{
    struct tri a[3];
    for(int i=0;i<3;i++)
    {
        scanf("%d",&a[i].id);
        scanf("%f",&a[i].base);
        scanf("%f",&a[i].height);
    }
    for(int i=0;i<3;i++)
    {
        float area=0.5*a[i].base*a[i].height;
        printf("area=%f\n",area);
    }
}
