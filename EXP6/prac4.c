/*Owner : Riti
Roll no: IT086
Date : 28/09/2026
EXP6 , Prac 4 : Palindrome , string reversed out of place
Output file : a.out
*/

#include <stdio.h>

int main()
{
  char str[1000],rev_str[1000];
  int i,j,k,len;
  int flag=0;
  
  printf("--You are about to enter the execution of the program which checks whether a string entered by you is palindrome or not\n--The program is CASE-SENSITIVE\n--Be mindful of that\n\n");
  
  printf("Enter Character string of your choice:");
  gets(str);
  
  len=0;
  while(str[len]!=0)
    len++;
    
    
  i=0;
  j=len-1;
  while (str[i]!=0)
  {
    rev_str[i]=str[j];
    i++;j--;
  }
  rev_str[i]='\0';
  //printf("%s",rev_str);
  j=0;
  i=0;
  //printf("%d %d \n",i,j);  
  while (str[i]!=0)
  {
    if (str[i]==rev_str[i])
    {
      flag=0;
    }
    
    else
    {
      flag=1;
      break;
    }
  i++;j++;
  }
  
  if (flag==0)
    printf("Entered string is palindrome\n");
  else
    printf("Entered string is not palindrome.\n");

  return 0;
}
