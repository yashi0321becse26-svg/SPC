//Input three sides of a triangle and check whether the triangle is valid. If valid, check whether it is equilateral, isosceles or scalene.


#include <stdio.h>
int main()
{
    int a,b,c;
  printf("enter the sides");
  scanf("%d",&sides):

    if(a+b>c && a+c>b && b+c>a)
    printf("Valid triangle");

  else if(a==b || b==c || c==a)
    printf("issoceles triangle");

  else if(a==b && b==c && c==a)
    printf("equilateral triangle"):

      else
    printf("scalene triangle");

      
    return 0;
}
