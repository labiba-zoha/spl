#include<stdio.h>
int main()
{
    int a,b;
    scanf("%d%d",&a,&b);
    print(a,b);

}
void print(int lower,int upper)
{
    if(upper<lower)
        return ;
      printf("%d ",lower);
    print(lower+2,upper);


}


