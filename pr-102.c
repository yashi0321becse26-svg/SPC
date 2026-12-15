//Input a number and check whether it is divisible by 5 and 11 but not divisible by 2.

#include <stdio.h>
int main()
{
    int n;
  printf("enter the number");
  scanf("%d",&n);

  if(n%5==0 &&n%11==0 &&n%2!=0)
    printf("number satisfies the condition");

  else if
    prinf("number does not satisfy the condition");

    return 0;
}
