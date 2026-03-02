
#include<stdio.h>
int main()
{
    unsigned int a;
    unsigned long int b;
    unsigned long long int c;
    unsigned short int d;
    scanf("%u %lu %llu %u",&a,&b,&c,&d);
    printf("first=%u\n",a);
    printf("second=%lu\n",b);
    printf("third=%llu\n",c);
    printf("fourth=%u",d);

}
