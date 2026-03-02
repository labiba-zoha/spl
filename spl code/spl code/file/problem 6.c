#include<stdio.h>
int main()
{
        FILE *fp1;
       fp1= fopen("sample.txt","r");
       int i,n,x[100];
       scanf("%d",&n);
       //int sum=0;
       if(fp1==NULL)
       {
           printf("erroe");
       }
       else
       {
           for(i=0;!feof(fp1);i++)
           {
               fscanf(fp1,"%d",&x[i]);

           }
           fclose(fp1);

       }



       FILE *fp2;
       fp2=fopen("output.txt","w");
       if(fp2==NULL)
       {
           printf("error");
       }
       else
       {
           for(i=0;i<n;i++)
           {
               if(x[i]%2==0)
               {
                   fprintf(fp2,"%d\n",x[i]);
               }
           }
           fclose(fp2);
       }


}
