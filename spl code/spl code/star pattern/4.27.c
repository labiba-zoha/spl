#include<stdio.h>

int main()
{
    int a,b, n1,n2,n3,count = 0;
    scanf("%d %d%d", &a, &b);

    for(n1=a;n1<=b;n1++)
    {
        for(n2=n1+1;n2<=b;n2++)
        {
            for(n3=n2+1;n3<=c;n3++)
            {
                if(n1*n1+n2*n2==n3*n3)
                {
                    printf("(%d %d %d)\n",n1,n2,n3);
                    count++;
                }
            }
        }
    }

    printf("Pythagorean Triplets Count: %d\n",count);
    return 0;
}

