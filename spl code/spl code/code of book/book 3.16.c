
#include<stdio.h>
int main()
{
    float gallons=0;
    int miles=0;
    float miles_per_gallon;
    int  counter=0;
    float total=0;
    printf("enter gallons (-1 to end)");
    scanf("%f",&gallons);
    printf("enter miles(-1to end)");
    scanf("%d",&miles);
    while(gallons!=-1&&miles!=-1)
    {
        miles_per_gallon=miles/gallons;
        total=total+miles_per_gallon;

        printf("%f\n",miles_per_gallon);
        counter++;
         printf("enter gallons (-1 to end)");
         scanf("%f",&gallons);
         printf("enter miles");
        scanf("%d",&miles);


    }
    float avg= total/counter;
    printf("avg=%f",avg);


}
