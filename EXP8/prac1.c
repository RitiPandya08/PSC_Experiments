/*Owner : Riti
Roll no: IT086
Date : 12/10/2026
EXP8 , Prac 1   
Output file : a.out
*/

#include <stdio.h>

float exp_func(float,int);

int main()
{
  int power;
  float base,res;
  
  printf("---Calculating exponents---\n\n");
  
  printf("Enter base number :");
  scanf("%f",&base);
  
  printf("Enter the power to which base number is to be raised :");
  scanf("%d",&power);
  
  res=exp_func(base,power);
  
  printf("\nThe number %.2f raised to %d is : %f\n",base,power,res);

  return 0;
}

float exp_func(float n,int x)
{
    if (x==0)
      return  1;
      
    return n*exp_func(n,x-1);
    
}

/* WITHOUT RECURSION

float e=1;
int i;                                                   
for(i=0;i<x;i++)
e=e*n;                                                        
return e;
*/
