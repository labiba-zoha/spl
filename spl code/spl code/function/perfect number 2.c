#include<stdio.h>
void perfect();
int main()
{

   perfect();


}
void perfect()
{
    int n;
    int i;
    int sum;
    for(n=1;n<=100;n++)
    {   sum=0;//need to add the sum between two lop
        for(i=1;i<n;i++)
        {
            if(n%i==0)
            {
                sum=sum+i;
                //printf("%d",sum);
            }
        }
        if(n==sum)//n is the number;
            printf("%d ",n);
    }

}

