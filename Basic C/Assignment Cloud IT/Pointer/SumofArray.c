#include<stdio.h>
int sum(int *arr,int n)
{
    int sum = 0;
    for(int i=0;i<n;i++)
    sum = sum + arr[i];
    return sum;

}
int main()
{
    int arr[]={1,2,3,4,6,7,8,6,3,6,7,8,4,46,7,83,3,3,6,7,8};
    int n = sizeof(arr)/sizeof(arr[0]);
    printf("%d",sum(arr,n));
    return 0;

}

