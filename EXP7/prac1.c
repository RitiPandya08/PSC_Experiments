/*Owner : Riti
Date : 12/10/2026
EXP7 , Prac 1
Output file : a.out
*/

#include <stdio.h>

void printline(void);

int main()
{
  printf("\nBefore calling Printline function..\n");
  printline();
  printf("\nAfter calling Printline function...\n");
  
  return 0;
  
}

void printline(void)
{
  int i;
  for (i=0;i<81;i++)
    printf("=");
}
