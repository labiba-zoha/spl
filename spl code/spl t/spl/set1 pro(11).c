
#include<stdio.h>
int main()
{
    unsigned int a;
    unsigned long int b;
    unsigned long long int c;
    unsigned short int d;
    scanf("%u",&a);
     printf("first=%u\n",a);
    scanf("%lu",&b);

    printf("second=%lu\n",b);
    scanf("%llu",&c);
    printf("third=%llu\n",c);
    scanf("%u",&d);
    printf("fourth=%u",d);

}
