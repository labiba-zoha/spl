#include <stdio.h>
int idvalues[4] = {3, 6, 9, 12};

void takeinput( int b[],int);
int elementprod(int a[],int);


int main()//because a global variable if we take input
            //in the function it works as global changing value
            //poplutaing arry elments//

{
     takeinput(idvalues, 4);
    int result=elementprod(idvalues,4);
    printf("%d",result);
}
void takeinput( int b[],int n)
{
    for(int i=0;i<4;i++)
    {
        scanf("%d",&b[i]);
    }
}
int elementprod(int a[],int n)
{
    int mul=1;
    for(int i=0;i<n;i++)
    {
       mul=mul*a[i];
    }
    return mul;
}


