#include<stdio.h>
struct employee{
    //int id;
    char name[20];
    float salary;
    int scores[3];
   // float average;

};
float cal(struct employee k[])
{
    int total=0;
        for(int i=0;i<3;i++)
        {
            total=total+k[i].scores;
        }
        //still for index 0;
       return total/3;
}
int main()
{
    struct employee a[100];
    int n;
    scanf("%d",&n);//wronggg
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
       float average =cal(a[i].scores);

        if(average>80.0)
        {
            printf(" is egible for bonus\n");
        }
        else
        {
            printf( " is not edigble for bonus\n");
        }
    }




}


