#include <stdio.h>
int main(void) {
int number;
int sum=0;
float avg;
int i=0;
printf("enter the number");
scanf("%d",&number);
while(number!=999)
{
    sum=sum+number;
    i++;
    printf("enter the number");
    scanf("%d",&number);

}
avg= (float)sum/i;
printf("%f",avg);
}

