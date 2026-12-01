/* Owner : Riti
Roll no: IT086
Date : 26/10/2026
Experiment 8 ,Prac 4
Output file : a.out

STATUS : INCOMPLETE
*/

#include <stdio.h>

void str_copy(char s1[],char s2[])
{
  int i,j,len1,len2;
  
  len1=len2=0;
  while (s2[len2]!=0 && s1[len1]!=0)
    len1++;len2++;
    
  
  while (s1[i]!)

}

int main()
{
  char s1[1000],s2[1000];
  
  printf("Enter string 1:");
  fgets(s1);
  
  printf("Enter string 2:");
  fgets(s2);
  
  printf("\n Copying last 3 characters of second string entered to end of string 1...\n");
  
  str_copy(s1,s2);
  
  printf("\nModified String 1 : %s\n String 2:%s\n",s1,s2);
  
  return 0;
}
