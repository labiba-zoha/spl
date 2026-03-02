#include<stdio.h>
struct employeinfo{
    int id;
    int phoneno;
    float salary;
    float allownce;
    float totalincome;
};
int main()
{
    struct employeinfo s[100];


    int n;
    scanf("%d",&n);
    for(int i=0;i<n;i++)
    {
        printf("enter id\n ");
        //fflush(stdin);
        scanf("%d",&s[i].id);
        printf("enter phoneno\n ");
        //fflush(stdin);
        scanf("%d",&s[i].phoneno);
        printf("enter slary\n 1");
        //fflush(stdin);
        scanf("%f",&s[i].salary);
    }
    for(int i=0;i<n;i++){

        if(s[i].salary<=30000.)
        {
            s[i].allownce=0.15*s[i].salary;
        }
        else if(s[i].salary>30000&&s[i].salary<=50000)
        {
            s[i].allownce=0.2*s[i].salary;
        }
        else
        {
            s[i].allownce=0.25*s[i].salary;
        }
        s[i].totalincome=s[i].allownce+s[i].salary;



    }

    int p;
    printf("enter an phone no");
    fflush(stdin);
    scanf("%d",&p);
    int found=0;
    for(int i=0;i<n;i++)
    {
        if(s[i].phoneno==p)
        {  found =1;
            printf("id=%d\n",s[i].id);
            printf("phoneno=%d\n",s[i].phoneno);
            printf("salary=%f\n",s[i].salary);
            printf("allowance=%f\n",s[i].allownce);
            printf("totalsalary=%f\n",s[i].totalincome);
            break;





        }
    }

    int max;
    max=s[0].salary;
    int index;
    for(int i=0;i<n;i++)
    {
        if(s[i].salary>max)
        {
            max=s[i].salary;
            index=i;
        }
    }
     printf("id=%d",s[index].id);
            printf("phoneno=%d\n",s[index].phoneno);
            printf("salary=%f\n",s[index].salary);
            printf("allowance=%f\n",s[index].allownce);
            printf("totalsalary=%f\n",s[index].totalincome);
}
