#include<stdio.h>
int main()
{
    int arr[]={7334,45,24,26,4,5,67,74,744,28,4,6,7,2};
    int evencount , oddcount;
    evencount = oddcount = 0;
    for(int i=0;i<sizeof(arr)/sizeof(arr[0]);i++)
    {
        if(arr[i]%2==0)
            evencount++;
        else
            oddcount++;

    }
    printf("The numbers of Odd : %d\nThe numbers of even : %d",evencount,oddcount);
}


