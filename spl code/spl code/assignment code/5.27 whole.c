#include<stdio.h>
int main()
{
    printf("shows the farhrentie equitative of celcusis to 1-100 degrees\n");
    for(int i=0;i<=100;i++)
    {
        printf("%d\n",toFahrenheith(i));
    }
    printf("shows the celculas equitative of farhetite to 32-212 degrees\n");
    for(int i=32;i<=212;i++)
    {
        printf("%d\n",toCelsius(i));
    }

}
int toFahrenheith(int C)
{
    return (9*C+160)/5;
}
int toCelsius(int F)
{
    return (5*F-160)/9;
}

