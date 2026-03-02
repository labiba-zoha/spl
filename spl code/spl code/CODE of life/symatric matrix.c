 #include<stdio.h>
 int main(){

 int i,j;
    int a[50][50];
    int b[50][50];
    int flag = 0;
    //int m;
    int n;
   // int sum=0;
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
               b[i][j]=a[j][i];
            }
        }
         for(i=0;i<n;i++)
        {
            for(j=0;j<n;j++)
            {
               if(a[i][j]!=b[i][j])
               {
                   flag=1;
               }
            }
        }
        if(flag==0)
        {
            printf("yes");
        }
        else
        {
            printf("no");
        }

 }

