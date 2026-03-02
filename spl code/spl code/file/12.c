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
           i=0;
           while(!feof(fp1)){
               fscanf(fp1,"%d",&x[i]);
               if(x[i]%7==0){
               sum=sum+x[i];
               }
               i++;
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

