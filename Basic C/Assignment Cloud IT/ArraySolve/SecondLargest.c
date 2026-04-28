#include<stdio.h>
int main()
{
    int arr[]={7334,45,24,26,4,5,67,74,744,28,4,6,7,2};
    int large , second;
    large = second = 0;
    for(int i=0;i<sizeof(arr)/sizeof(arr[0]);i++)
    {

        if(arr[i]>=large)
            {
                second = large;
                large = arr[i] ;

            }

        else if(arr[i]>second&&arr[i]!=large)
            {
                second = arr[i];

            }

    }
    printf("%d",second);
}

