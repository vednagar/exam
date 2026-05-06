#include<stdio.h>
int main()
{
  int num,firstdigit,lastdigit;
  printf("enter 3 digit number:");
  scanf("%d",&num);

  lastdigit = num % 10;
    
  firstdigit = num;
  while(firstdigit>11)
  {
    firstdigit=firstdigit/10;
  }
   
  int sum;
  sum = firstdigit + lastdigit;
   printf("sum of first and last digit is %d",sum);

    return 0;
}