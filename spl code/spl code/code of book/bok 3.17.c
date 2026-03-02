#include<stdio.h>
int main()
{
    int accountname;
    float being_balance;
    float charges;
    float creditlimit;
    int count=1;
    float newbalance;
    float credit;
    printf("enter account no (end with -1)");
    scanf("%d",&accountname);
    printf("enter bi balance");
    scanf("%f",&being_balance);
    printf("enter charges");
    scanf("%f",&charges);
    printf("enter credit");
    scanf("%f",&credit);
    printf("enter credit limit");
    scanf("%f",&creditlimit);
    while(accountname!=-1)
    {
        newbalance=(being_balance+charges-credit);
        if(newbalance>creditlimit)
        {
           printf("%d\n",accountname);
           printf("%f\n",creditlimit);
           printf("%f\n",newbalance);
           printf("credit exceed");
        }
        count++;
         printf("enter account no (end with -1)");
    scanf("%d",&accountname);
    printf("enter bi balance");
    scanf("%f",&being_balance);
    printf("enter charges");
    scanf("%f",&charges);
     printf("enter credit");
    scanf("%f",&credit);

    printf("enter credit limit");
    scanf("%f",&creditlimit);

    }
}
