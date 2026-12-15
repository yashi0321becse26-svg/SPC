//Write a program to check whether a number is even or odd using the bitwise AND operator.

#include <stdio.h>
int main()
{
int n;
  printf("enter the number");
  scanf("%d",&n);

  if(n&1)
    printf("odd");       // every odd no has its last bit as 1 and even no has its last bit as 0
  else
    printf("even");
  
    return 0;
}
