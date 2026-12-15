//Input the age of a person and check whether they are eligible to vote. Also check whether they are eligible for a senior citizen discount (age 60 or above).

#include <stdio.h>
int main()
{
    int age;
  printf("enter the age"):
  scanf("%d",&age);

  if(age>=18)
    printf("Eligible to vote");
    else
        printf("Not eligible to vote\n");

    if(age >= 60)
        printf("Eligible for senior citizen discount");
    else
        printf("Not eligible for senior citizen discount");

    return 0;
}
