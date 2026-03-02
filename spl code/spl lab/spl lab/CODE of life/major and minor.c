 #include<stdio.h>
 int main(){

 int i,j;
    int a[50][50];
    int m;
    int n;
    //scanf("%d",&m);

    scanf("%d",&n);
    for(i=0;i<n;i++)
    {
        for(j=0;j<n;j++)
        {
            scanf("%d",&a[i][j]);
        }
    }
    printf("\n major");

        for(i=0;i<n;i++)
        {
            for(j=0;j<n;j++)
            {
                if(i==j)
                {
                    printf("%d",a[i][j]);
                }
            }
        }
    printf("\n minor");
    for(i=0;i<n;i++)
    {
        for(j=0;j<n;j++)

        {  if(i+j==n-1)
            printf("%d",a[i][j]);
        }
    }
    }

