#include<stdio.h>
void sum();
int main()
{



  sum();
}
void sum()
{
    int sum=0;
    int num;
    int n;
    scanf("%d",&n);
    for(int i=1;i<=n;i++)
  {
      scanf("%d",&num);
      sum=sum+num;
  }

    printf("inside function:%d\n",sum);
    printf("inside main:%d",sum);

}
