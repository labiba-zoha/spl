#include<stdio.h>
struct tri{
    int id;
    float base;
    float height;

};
float result(struct tri k)
{
   return 0.5*k.base*k.height;

}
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
        float area=result(a[i]);
        printf("area=%f\n",area);
    }
}

