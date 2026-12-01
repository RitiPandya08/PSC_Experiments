/*Owner : Riti
Roll no: IT086
Date  : !2/10/2026
EXP6 , Prac 6
Output file  : a.out
*/

#include <stdio.h>
#include <string.h>

int main()
{
  char str[100][1000],temp[1000];
  int n,i,j;
  
  printf("Enter no. of strings to be entered:");
  scanf("%d",&n);
  
  printf("Enter strings : \n");
  for (i=0;i<n;i++)
    gets(str[i]);
  
  for (i=0;i<n-1;i++)
  {
    for (j=0;j<n-1-i;j++)
    {
      if (strcmp(str[j],str[j+1])>0)
      {
        strcpy(temp,str[j]);
        strcpy(str[j],str[j+1]);
        strcpy(str[j+1],temp);
      }
    }
  }

  printf("\NSorted strings as per ASCII value : \n");
  for (i=0;i<n;i++)
    printf("%s\n",str[i]);
  printf("\n");
  
  return 0;
}
