//Input marks in three subjects. A student passes only if they score at least 40 in every subject. Otherwise, print Fail. If passed, calculate the average and assign:
//- 90 and above: A
//- 75–89: B
//- 60–74: C
//- Below 60: D

#include <stdio.h>
int main()
{
    int a, b, c;
    float avg;

    printf("Enter marks of three subjects: ");
    scanf("%d %d %d", &a, &b, &c);

if(a>=40 && b>=40 && c>=40)
{
  printf("pass\n");
    avg=(a+b+c)/3;
  printf("Average=%.2f",average);
  
        if(avg >= 90)
            printf("Grade A");

        else if(avg >= 75)
            printf("Grade B");

        else if(avg >= 60)
            printf("Grade C");

        else
            printf("Grade D");
    }
    else
        printf("Fail");

    return 0;
}
