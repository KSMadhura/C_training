#include<stdio.h>
int search (int arr[5], int key, int n)
{
    for (int i =0; i<n; i++)
    {
        if (arr[i]==key)
       return 1;
    }
    return 0;
}
void main()
{
    int arr[7] = {1,3,4,5,6,7,8};
int n = 7;
int key;
printf("what are u searching? ");
scanf("%d", &key);
printf("%d", search(arr,key,n));
}