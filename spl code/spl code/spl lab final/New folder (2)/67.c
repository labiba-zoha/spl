#include<stdio.h>
struct tri
{
    int id;
    int base;
    int height;
    float area;
};
void max( struct tri k[],int n)
{
    float max=k[0].area;
    int maxindex;
    for(int i=0;i<n;i++)
    {
        if(k[i].area>max)
        maxindex=i;
    }
    printf("%d =%f",k[maxindex].id,k[maxindex].area);
}
int main()
{
    struct tri a[100];
    int n;
    scanf("%d",&n);
    for(int i=0;i<n;i++)
    {
        scanf("%d",&a[i].id);
        scanf("%d",&a[i].base);
        scanf("%d",&a[i].height);


    }
    for(int i=0;i<n;i++)
    {
         a[i].area=(a[i].height*a[i].base)/2.0;

    }
    max(a,n);

}
