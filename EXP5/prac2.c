/* Owner : IT086
Date : 21/09/2026
Last updated :21/09/2026
EXP 5 , Prac 2 : Multiplication of 2 matrices
Prac1 done in lab 5
output file : a.out
*/

#include <stdio.h>

int main()
{ 
  int a[3][3];
  int b[3][3];
  int prod[3][3]={};
  int i,j,k;
  
  printf("\nScanning elements of first matrix named 'A'...\n");
  for (i=0;i<3;i++)
  {
    for (j=0;j<3;j++)
    {
      printf("Enter integer elements of a[%d][%d]:",i,j);
      scanf("%d",&a[i][j]);
    }
  }
  
  printf("\nScanning elements of first matrix named 'B'...\n");
  for (i=0;i<3;i++)
  {
    for (j=0;j<3;j++)
    {
      printf("Enter integer elements of b[%d][%d]:",i,j);
      scanf("%d",&b[i][j]);
    }
  }
  
  //Multiplying matrices a and b
  printf("\nMultiplying matrices A and B\n");
  for (i=0;i<3;i++)
    for (j=0;j<3;j++)
      for (k=0;k<3;k++)
        prod[i][j]+=a[i][k]*b[k][j];
  
  
  //printing product matrix of and b
  printf("\n---Resultant product matrix is---\n");
  for (i=0;i<3;i++)
  {  for (j=0;j<3;j++)
      printf("%d\t",prod[i][j]);
    printf("\n");
  }

  return 0;
}
