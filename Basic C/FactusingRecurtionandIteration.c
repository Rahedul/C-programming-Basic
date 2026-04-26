#include<stdio.h>
int factIteration(int n)
{
    int fact=1;
    if (n==0)
        printf("Factorial of %d is 1\n",n);

    else if (n<0)
        printf("Incorrect Input\n");
    else
    {
        while (n>0)
        {
            fact=fact*n;
            n--;

        }

        printf("Factorial is %d using iteration\n",fact);
    }
}
int fact(x)
{
    if(x==0)
        return 1;
    else if (x<0)
        printf("Incorrect Input\n");
    else
        return  x*fact(x-1);
}
int main()
{
  int n1,n2;
  scanf("%d",&n1);
  factIteration(n1);
  scanf("%d",&n2);
  printf("Factorial is %d using recurtion\n",fact(n2));
}
