#include<stdio.h>
void print(char s[100])
{
    for(int i=0;s[i]!='\0';i++)
    {
        if(s[i]==' ')
        {
            s[i]='\0';
        }
    }
    puts(s);
}
float average(float s[],int n)
{
    float sum=0;
    for(int i=0;i<n;i++)
    {
        sum=sum+s[i];
    }
    float avg=0;
    avg=sum/5;
    return avg;
}
int main()
{
    char nightmare[100];
    gets(nightmare);


float a[5];
for(int i=0;i<5;i++)
{
    scanf("%f",&a[i]);
}
print(nightmare);
float avg=average(a,5);
printf("%f",avg);
}
