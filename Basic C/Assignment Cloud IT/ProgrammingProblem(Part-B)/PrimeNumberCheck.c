#include<stdio.h>
int prime(int n)
{
    int i,count=0 ;
    for(i=2;i<=n/2;i++)
    {
        if(n%i==0)
            count++;

    }
    if(count>=1)
        return printf("%d is not a Prime Number",n);
    else
        return printf("%d is a prime Number",n);
}
int main()
{
    int n;
    printf("Enter the Number : ");
    scanf("%d",&n);
    prime(n);

}
