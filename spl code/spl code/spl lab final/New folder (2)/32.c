#include<stdio.h>
struct employee{
    //int id;
    char name[20];
    float salary;
    int scores[3];

};
int main()
{
    int main()
{
    struct employee a[100];
    int n;
    scanf("%d",&n);
    for(int i=0;i<n;i++)
    {
        scanf("%s",a[i].name);
        scanf("%f",&a[i].salary);
        for(int j=0;j<3;j++)
        {

            scanf("%d",&a[i].scores[j]);
        }
    }

    float sum=0;
    for(int i=0;i<n;i++)
    {  float avg=0;
        for(j=0;j<3;j++)
        {
            sum=sum+a[i].scores[j];
        }
        avg=sum/3;//a[o]
        if(avg>80)
            printf("egible for bonus");
        else
            printf("not egible");

    }
}
