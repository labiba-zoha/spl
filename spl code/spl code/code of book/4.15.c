#include<stdio.h>
#include<math.h>

int main()
{

    //float rate;
    float pri=1000.0;
    float amount;
    float rate=0.00;
     int year;
     printf("enter year");
     scanf("%d",&year);





        for(int j=5;j<=10;j++)
        {
            rate=(j*1.0)/100;
            printf("%.2f %d\n",rate,year);
            amount=pri*pow((1.0+rate),year);
         printf("%f\n",amount);
        }



    }

