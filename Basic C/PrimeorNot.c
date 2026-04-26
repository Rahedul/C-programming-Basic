#include<stdio.h>
int main()
{
    int i=2,count=0,number;
    printf("Put The number:");
    scanf(" %d.",&number);

    if(number == 1)
        printf("%d is not a prime number.",number);


    for(i=2;i<number/2;i++)
    {
        if (number%i == 0)
            count++;
        else
            continue;

    }
    if (count>2)
        printf("%d is not a prime number.",number);
    else
        printf("%d is a prime number.",number);
    return 0;



}
