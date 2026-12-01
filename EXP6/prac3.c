/*Owner : Riti
Roll no: IT086
Date : 28/09/2026
EXP6 , Prac 3 : searching sub-string in string
Output file : a.out


ANSI C DOES NOT SUPPORT WHILE..ELSE , UNLIKE PYTHON
*/

#include <stdio.h>

int main()
{
  char str[1000],sub[1000];
  int i,j,match,index=-1;
  
  printf("Enter string of your choice: ");
  gets(str);
  
  printf("Enter sub-string you want to find in the string you entered : ");
  gets(sub);
  
  for(i=0;str[i]!=0;i++)
  {
    for(j=0;sub[j]!=0 && str[i+j]==sub[j];j++)
    {}  // always true condition
    if (sub[j]==0 && j>0)
    {
      index=i;
      break;
    }
  }
  
  if (index!=-1)
    printf("\nSub string found at %d index \n",index);
  else
    printf("\nSub string not found\n");
  
  return 0;
}
