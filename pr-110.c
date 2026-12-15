// form a 4 digit number

#include <stdio.h>
int main()
{

   int a,b,c,d,num;
 printf("enter the number");       //dont write printf statement in testpad
    scanf("%d %d %d %d",&a,&b,&c,&d);
    
    num = a*1000+b*100+c*10+d;
    printf("%d",num);
    return 0;
}
