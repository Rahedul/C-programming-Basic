#include<stdio.h>
int fib(int n)
{
    if(n<=2)
        return 1;
    return fib(n-1)+fib(n-2);
}
int main()
{
    int n;
    printf("Enter the n'th Position : ");
    scanf("%d",&n);
    printf("The nth position number is : %d",fib(n));
    return 0;

}
