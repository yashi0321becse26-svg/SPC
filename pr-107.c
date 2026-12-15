//7. Input electricity units and calculate the bill:
//- First 100 units: ₹2 per unit
//- Next 100 units: ₹3 per unit
//- Above 200 units: ₹5 per unit

#include <stdio.h>
int main()
{
    int unit;
  float bill;
  printf("enter the unit");
  scanf("%d",&unit);

  if(units<=100)
    bill=unit*2;
  else if(units<=200)
    bill=100*2 + (units-100)*3;
  else
    bill=100*2 + 100*3 + (units-100)*5;

  printf("electricity bill=%.2f",bill);
    return 0;
}

