#include<stdio.h>
int sum(int n)
{
    if (n==1)
       return 1;
    else
      return n + sum(n-1);
}
int main()
{
   int n =100;
   printf("The sum is %d",sum(n));
   return 0;
}
