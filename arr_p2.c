#include <stdio.h>
void main()
{
    int arr[4] = {874,76,64,55};
    int *p = arr;
    printf("%d\n", *p);
    printf("%d\n", *(p+1));
    
}