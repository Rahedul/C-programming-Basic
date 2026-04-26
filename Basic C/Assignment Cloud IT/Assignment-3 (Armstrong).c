#include<stdio.h>
int powercal(int n,int p)
{
    int result = 1;
    if(p==0)
        return 1;
    else
        for(int i = 0 ; i < p ; i++)
        result = result*n;
    return result;


}
int digitcal(int n)
{
    int digit = 0 ;
    while(n>0)
    {
        digit ++;
        n=n/10 ;
    }
    return digit;

}

int isarmstrong(int n)
{
    int compare = 0 ;
    int digit = digitcal(n);
    for(int i = 0 ; i < digit ; i++)
    {
        int x =n%10;
        compare = compare + powercal(x,digit);
        n = n / 10 ;
    }
    return compare;



}

int main()
{
    int n ;
    printf("Enter the number: ");
    scanf("%d",&n);
    if(isarmstrong(n)==n)
        printf("%d is a Armstrong Number.",n);
    else
        printf("%d is not a Armstrong number.",n);

}
