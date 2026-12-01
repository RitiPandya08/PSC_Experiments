/*Owner : Riti
Date : 12/10/2026
EXP7 , Prac 3
Output file : a.out
*/

#include <stdio.h>

float calc_interest(float,float,int);

int main()
{
  float p,r,total;
  int n;
  
  printf("Enter Principle amount to be taken as loan:");
  scanf("%f",&p);
  
  printf("\nEnter Rate of interest(in decimal):");
  scanf("%f",&r);
  
  printf("\nEnter Duration of loan:");
  scanf("%d",&n);
  
  printf("\nCalculating total amount...\n");
  total = calc_interest(p,r,n);
  
  printf("\nTotal amount to be paid is %.3f for principle %.3f..\n",total,p);

  return 0;
}

float calc_interest(float p,float rate,int t)
{
  int i;
  
  for(i=0;i<t;i++)
    p=p*(1+rate);
  return p;
}
