#include<stdio.h>
int isprime(int num)
{   int flag=1;
    for(int i=2;i<num;i++)
    {
        if(num%i==0)
        {
            flag=0;
            break;
        }
    }
    if(flag==1)
        return 1;
    else
        return 0;



}
int power(int x)
{
   if(x==1)
    return 1;
   else if(x%2==0&&x>=2)
    return power(x/2);
   else
    return 0;
}
int ismer(int x)
{
    if(power(x+1)&&isprime(x))
        return 1;
    else
        return 0;
}
int main()
{   int a;
    scanf("%d",&a);
    if((ismer(a))==1)

        printf("%d is a merinus prime number",a);
    else
        printf("%d is not a mermus prime number",a);


}
