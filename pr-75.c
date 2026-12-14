#include <stdio.h>
int main()
{
   int a=5,b=2;
  printf("%d", (a | b) ^ (a & b));
    return 0;
}
//output 5=0101
//       2=0010
// a|b    =0111  =7
// a&b    =0000  =0
// ^      =0111  =7
