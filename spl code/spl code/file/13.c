#include<stdio.h>
int main()
{
        FILE *fp1;
       fp1= fopen("sample.txt","r");
       int i,num,x[100];
       int count=0;
       //scanf("%d",&n);
       //int sum=0;
       if(fp1==NULL)
       {
           printf("erroe");
       }
       else
       {  int i=0;
          while(!feof(fp1)){
               fscanf(fp1,"%d",&num);
               x[i]=num;
               i++;
               count++;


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
           for(i=0;i<count;i++)
           {
               if(x[i]%2==0)
               {
                   fprintf(fp2,"%d\n",x[i]);
               }
           }
           fclose(fp2);
       }


}

