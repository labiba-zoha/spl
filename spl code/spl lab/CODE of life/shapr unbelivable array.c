 #include<stdio.h>
 int main(){

 int i,j;
    int a[50][50];
    //int m;
    int n;
    int sum=0;
    //scanf("%d",&m);

    scanf("%d",&n);
    for(i=0;i<n;i++)
    {
        for(j=0;j<n;j++)
        {
            scanf("%d",&a[i][j]);
        }
    }


        for(i=0;i<n;i++)
        {
            for(j=0;j<n;j++)
            {
                if(i==(n/2)||j==(n/2)||(j<(n/2)&&i==0)||(i<n/2&&j==n-1)||(j==0&&i>n/2)||(j>n/2&&i==(n-1)))
                {
                    sum=sum+a[i][j];
                }
            }
        }
        printf("%d",sum);
 }
