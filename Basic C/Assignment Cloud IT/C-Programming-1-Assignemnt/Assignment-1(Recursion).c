#include<stdio.h>
int recurfact(int n)
{
    if(n==1)
        return 1;
    else
        return n*recurfact(n-1);
}
int main()
{
    int n ;
    printf("Enter the number : ");
    scanf("%d",&n);
    printf("The factorial of %d is : %d",n,recurfact(n));
    return 0;
}
