#include<stdio.h>
int main()
{
        FILE *fp1;
       fp1= fopen("sample.txt","r");
       int i,x[6];
       int sum=0;
       if(fp1==NULL)
       {
           printf("erroe");
       }
       else
       {
           for(i=0;!feof(fp1);i++)
           {
               fscanf(fp1,"%d",&x[i]);
               sum=sum+x[i];
           }
           fclose(fp1);

       }

       printf("%d",sum);

       FILE *fp2;
       fp2=fopen("output.txt","w");
       if(fp2==NULL)
       {
           printf("error");
       }
       else
       {
           fprintf(fp2,"sum:%d",sum);
           fclose(fp2);
       }


}
