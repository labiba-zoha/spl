#include<stdio.h>
int main()
{
    int a[100];
    int i,n;

    scanf("%d",&n);

    for(i=0;i<n;i++)
    {
        scanf("%d",&a[i]);

    }
    int max;
    max=a[0];
    int min=a[0];
    int index1=0;
    int index2=0;
    for(i=1;i<n;i++)
    {
        if(a[i]>max)
        {
            max=a[i];
            index1=i;


        }
        if(a[i]<min)
        {
            min=a[i];
            index2=i;

        }
        printf("%d %d",a[i],i);


 }
 printf("max=%d and index=%d\n",max,index1);
 printf("min=%d and index=%d",min,index2);

}

