/*Owner : Riti
Roll no: IT086
Date : 28/09/2026
EXP6 , Prac 2
Output file : a.out
*/

#include <stdio.h>

int main()
{
  char str[1000];
  int i;
  
  printf("\nEnter any character string having characters from the alphabet:");
  gets(str);
  
  i=0;
  while (str[i]!=0)
  {
    if (str[i]>='a' && str[i]<='z')
    {
      str[i]=str[i]-32;
      i++;
    }
    else
    {
      str[i]=str[i]+32;
      i++;
    }
  }
  
  printf("\n The new string with switched cases is : %s\n",str);
  printf("The length of the given string is : %d\n",i);
  
  
  return 0;
}
