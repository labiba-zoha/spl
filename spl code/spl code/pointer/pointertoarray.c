#include<stdio.h>
int main()
{
    const char *daysofweek[]={"saturday","sunday","monday","tuseday","wednesday","thursday",
    "friday"};
    int inputdays;
     printf("Enter a number (0-6) to find the corresponding day of the week: ");
    scanf("%d", &inputdays);
   if (inputdays>=0&&inputdays<=7)
    {
        printf("pointer index %s\n",*(daysofweek+inputdays));
         printf("arry index %s\n",(daysofweek[inputdays]));

    }
    else
    {
        printf("error,no such days ");
    }
}

