//Convert seconds into hours, minutes and seconds

#include <stdio.h>
int main()
{
   int second,hours,minutes,remaing

    printf("Enter seconds: ");
    scanf("%d", &seconds);

  hours=seconds/3600;       //ex 3675     hours=3675/3600 = 1 hour
  remaining=seconds%3600;    //      remaining = 3675%3600 =75

  minutes=seconds/60;
  Remaining = remaining % 60;
 
    printf("Hours = %d\n", hours);
    printf("Minutes = %d\n", minutes);
    printf("Seconds = %d", remaining);

    return 0;
}
