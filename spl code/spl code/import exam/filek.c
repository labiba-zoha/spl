#include<stdio.h>
int main(){
FILE *fptr;
int i;
fptr=fopen("ka.txt","w");
if(fptr==NULL)
{
    printf("error");
}
else{
    int i;
int n;
for(i=0;!feof(fptr);i++){
fscanf(fptr,"%d",&n);
}
fclose(fptr);
}
int mid=i/2;
printf("%d",mid);
}
