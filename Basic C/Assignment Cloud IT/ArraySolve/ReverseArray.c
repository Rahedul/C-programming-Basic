#include<stdio.h>
int main()
{
    int arr[]={7334,45,24,26,4,5,67,74,744,28,4,6,7,2};
    int i,j, n=sizeof(arr)/sizeof(arr[0]);
    for(i=0,j=n-1;i<j;i++,j--)
    {
        int temp = arr[i];
        arr[i] = arr[j];
        arr[j] = temp;
    }
    printf("The reversed array is : ");
    for(i=0;i<n;i++)
    {
        printf("%d ",arr[i]);
    }
}
