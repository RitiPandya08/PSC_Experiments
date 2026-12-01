/*Owner : Riti
Date : 12/10/2026
EXP7 , Prac 4
Output file : a.out
*/

#include <stdio.h>

int add(int,int);
int sub(int,int);
int mul(int,int);
float div(int,int);

int main()
{
  int n1,n2,choice;
  float res;
  
  printf("---CALCULATOR---\n");
  printf("Enter First number of operand:");
  scanf("%d",&n1);
  
  printf("Enter Second number of operand:");
  scanf("%d",&n2);
  
  printf("\nMenu :-\n");
  printf("1.Additon\n");
  printf("2.Subtraction\n");
  printf("3.Multiplication\n");
  printf("4.Division\n");
  
  printf("\nEnter your choice from above options:");
  scanf("%d",&choice);
  
  switch(choice)
  {
    case 1:
      res=add(n1,n2);
      break;
    case 2:
      res=sub(n1,n2);
      break;
    case 3:
      res=mul(n1,n2);
      break;
    case 4:
      res=div(n1,n2);
      break;
    default:
      printf("Please enter from the choices mentioned...\n");
      res=-1;
      break;
  }
  
  printf("Result of your chosen operation is : %f\n",res);
  
  return 0;
}

int add(int a,int b)
{
  int sum;
  sum=a+b;
  return sum;
}

int sub(int a,int b)
{
  return (a-b);
}

int mul(int a,int b)
{
  int prod = a*b;
  return prod;
}

float div(int a,int b)
{
  float ans;
  ans=(1.0*a)/b;
  return ans;
}

