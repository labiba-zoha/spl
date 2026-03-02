 #include<stdio.h>
 int main(){


 int a[5]={10,11,12, 13, 14, 15};
 int i;
 for(i=5; i>=0; i--){
 if (a[i]%3 !=0){
 printf("A[%d]=%d\n", i, a[i]);
 }
 }
 }
