/*Owner : Riti
Roll no: IT086
Date : 28/09/2026
EXP6 , Prac 5 : reversing a string in place.. 
                string was reversed out of place in program 4.
Output file : a.out
*/

#include <stdio.h>

int main()
{
  char str[1000],temp;
  int i,j;
  
  printf("--This program reverses a string in place.\n--Hence the original string you entered will be lost.\n--Be mindful...\n\n");
  
  printf("Enter String of your choice :");
  gets(str);
  
  i=0;
  while (str[i]!=0)
    i++;
    
  j=i-1;
  i=0;
  
  while (i<j)
  {
    temp=str[j];
    str[j]=str[i];
    str[i]=temp;
    i++;j--;
  }
 printf("Reversed String is : %s\n",str);

  return 0;
}
