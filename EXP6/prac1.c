/*Owner : Riti
Roll no .: IT086
Date : 28/09/2026
EXP6 , Prac 1
Output file : a.out
*/

#include <stdio.h>

int main()
{
  char str1[1000],str2[1000];
  int i;
  int flag=0;
  
  printf("\nEnter first string:");
  gets(str1);
  
  printf("\nEnter second string:");
  gets(str2);
  
  i=0;
  while (str1[i]!=0 || str2[i]!=0)
  {
    if (str1[i]==str2[i])
    {
      flag=0;
      i++;
    }
    else
    {
      flag=1;
      i++;
      break;
    }
  
  }
  
  if (flag==0)
   printf("\nEntered 2 strings are same.\n");
  else
    printf("\nEntered 2 strings  are not same.\n");
    
    
  return 0;
}
