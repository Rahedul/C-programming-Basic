#include<stdio.h>
int palindrome(int n)
{
    int temp = n;
    int new_n = 0;
    while(temp!=0)
    {
       new_n = new_n*10+temp%10;
       temp=temp/10;
    }
    if(new_n == n)
        return 1;

}
int main()
{
    int n;
    printf("Enter the number : ");
    scanf("%d",&n);
    if(palindrome(n)==1)
        printf("%d is a Palindrome Number.",n);
    else
        printf("%d is not a Palindrome Number.",n);
    return 0;
}
