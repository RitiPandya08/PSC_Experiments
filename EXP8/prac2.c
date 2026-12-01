/*Owner : Riti
Roll no: IT086
Date : 12/10/2026
EXP8 , Prac 2  
Output file : a.out
*/

#include <stdio.h>

int sum_digit(int);

int main()
{
  int n,res;
  
  printf("Enter any  number :");
  scanf("%d",&n);
  
  printf("Sum of digits of entered number...\n\n");
  
  res=sum_digit(n);
  printf("Sum of digits : %d\n",res);
  
  return 0;
}

int sum_digit(int n)
{
  //int r;
  int sum=0;
  
  if (n==0)
    return 0;

  return ((n%10)+sum_digit(n/10));
}
/* while(n>0)
  {
    r=n%10;
    sum+=r;
    n=n/10;
  }
  return sum;
*/

