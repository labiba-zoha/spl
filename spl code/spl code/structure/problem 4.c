#include<stdio.h>
struct employee{
    //int id;
    char name[20];
    float salary;
    int scores[3];

};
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

    for(int i=0;i<n;i++)
    {
        int total=0;
        for(int j=0;j<3;j++)
        {
            total=total+a[i].scores[j];
        }
        float avg=total/3;//still for index 0;
        printf("%s",a[i].name);//still for index 0
        if(avg>80.0)
        {
            printf(" is egible for bonus\n");
        }
        else
        {
            printf( " is not edigble for bonus\n");
        }
    }




}

