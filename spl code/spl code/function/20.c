 #include<stdio.h>
int isprime(int x);
int main()
{
    int n;
    scanf("%d",&n);
    for(int i=2;i<n;i++){
    if(isprime(i)==1)
    {
        printf("%d ",i);
    }
    }


}
int isprime(int num)
{
    int i;

     int flag=1;
     int prime=;
    for(i=2;i<num;i++)
    {
        if(num%i==0)
        {
            flag=0;
            break;
        }


    }
    return flag;

}


