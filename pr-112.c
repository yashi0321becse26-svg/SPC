#include <stdio.h>
int main()
{
    int a, b, c;
// a,b are given find c in triangle
    
    scanf("%d %d", &a, &b);

    c = 180 - (a + b);

    printf("%d", c);

    return 0;
}
