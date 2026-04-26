#include<stdio.h>
int leap_year(int year)
{
    if (year%400==0)
        printf("%d is a leap year",year);
    else if(year%100==0)
        printf("%d is not a leap year",year);
    else if (year%4==0)
        printf("%d is a leap year",year);
    else
        printf("%d is not a leap year",year);

}
int main()
{
    int year;
    scanf("%d",&year);
    leap_year(year);
    return 0;
}
