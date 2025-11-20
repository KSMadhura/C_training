//write a c function which will accept and arr, its size n, and returns the difference between first and last elements
#include <stdio.h>
#include <stdlib.h>
int sub_arr (int arr[], int n)
{
int sub=arr[0] - arr[n-1];
return abs(sub);
}
void main()
{
    int arr[5] = {2, 42, 35, 57, 41};
    int n = 5;
     printf("%d", sub_arr(arr,n));
}