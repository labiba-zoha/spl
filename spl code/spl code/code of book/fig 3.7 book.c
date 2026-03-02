#include<stdio.h>
int main()
{
    int student= 1;
    int pass=0;
    int fail=0;
    int result;

    while(student<=10)
    {
        printf("enter result pass=1,fail=2:");
        scanf("%d",&result);
         if(result==1)
         {

             pass=pass+1;
         }
         else if(result==2)
         {

             fail=fail+1;
         }
         student++;

    }
    printf("%d\n",pass);
    printf("%d\n",fail);

}
