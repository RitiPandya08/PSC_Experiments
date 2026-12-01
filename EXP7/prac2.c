/*Owner : Riti
Date : 12/10/2026
EXP7 , Prac 2    //Compound interest
Output file : a.out
*/

#include <stdio.h>

void calc_interest(float,float,int);

int main()
{
  float p,r;
  int n;
  
  printf("Enter Principle amount to be taken as loan:");
  scanf("%f",&p);
  
  printf("\nEnter Rate of interest(in decimal):");
  scanf("%f",&r);
  
  printf("\nEnter Duration of loan:");
  scanf("%d",&n);
  
  printf("\nCalculating total amount...\n");
  calc_interest(p,r,n);

  return 0;
}

void calc_interest(float p,float rate,int t)
{
  float dp=p;     //duplicate principle
  int i;
  
  for(i=0;i<t;i++)
    p=p*(1+rate);
  
  printf("\nTotal amount to be paid is %.3f for principle %.3f..\n",p,dp);
  
}

