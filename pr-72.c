#include <stdio.h>
int main()
{
    int a = 5, b = 3;
    printf("%d", a ^ b);   //xor gives 1 when both bits are different
    return 0;
}
//output 5=0101
//       3=0011
//        =0110
//answer=6
