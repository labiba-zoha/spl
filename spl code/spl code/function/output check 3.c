int test(int x);
int a=13,b;//global
int main()
{

    printf("before fuction a=%d\n",a);
    b=test(a);
    printf("after function a=%d and b=%d",a,b);

}
int test(int x)
{
    int a=x+10;
    printf("inside function%d",a);
    int y=a+3;
   // printf(" inside function%d",y);
    return a;
}
