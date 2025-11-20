//write a function which will accept 2 input parameters (x,y) and returns x^2,y^2
#include <stdio.h>
int demo(int x,int y)
{
    int sum=x*x+y*y;
    return sum;
    
}
void main()
{
   int x=5;
    int y=7;
    printf("the sum of square : %d\n",demo(x,y));
}