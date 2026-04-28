#include<stdio.h>
int main()
{
    int arr[]={7334,45,24,26,4,5,67,74,744,28,4,6,7,2};
    int large , small;
    large = arr[0];
    for(int i=0;i<sizeof(arr)/sizeof(arr[0]);i++)
    {

        if(arr[i]>large)
            {
                large = arr[i] ;
            }

        else
            {
                small = arr[i];

            }

    }
    printf("%d %d",small,large);
}
