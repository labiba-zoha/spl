
#include<stdio.h>
int main()
{
    float loanprinciple;
    float rate;
    int days;
    float interst;
    printf("enter loan princple\n");
    scanf("%f",&loanprinciple);
    printf("enter rate");
    scanf("%f",&rate);
    printf("enter days");
    scanf("%d",&days);

    while(loanprinciple!=-1)
    {
        interst= (loanprinciple*rate*days)/365;
        printf("%f\n",interst);
        printf("enter loan princple\n");
        scanf("%f",&loanprinciple);
        printf("enter rate");
        scanf("%f",&rate);
        printf("enter days");
        scanf("%d",&days);
    }

}

