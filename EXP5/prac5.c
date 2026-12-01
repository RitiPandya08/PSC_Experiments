/* Owner : IT086
Date : 21/09/2026
Last updated : 21/09/2026
EXP 5 , Prac 5
output file : a.out
*/

#include <stdio.h>

int main()
{
  int arr[100];
  int i,n,insert,value;
  
  printf("Enter number of integer elements you want in the array named as arr:");
  scanf("%d",&n);
  
  printf("\nInitializing Array\n");
  for (i=0;i<n;i++)
  {
    printf("Element a[%d]:",i);
    scanf("%d",&arr[i]);
  }
  
  printf("\nEnter the index where you want to insert an element in the array 'arr':");
  scanf("%d",&insert);
  
  printf("\n...Inserting element in array...\n");
  
  if (insert<0 || insert > n || n>=100)
    printf("Invalid index or array out of range\n");
  else
  {
    printf("Enter element to be inserted:");
    scanf("%d",&value);
    
    for(i=n;i>insert;i--)
      arr[i]=arr[i-1];
    
    arr[insert]=value;
    n++;
  }
  
  printf("\nArray after insertion--\n");
  for(i=0;i<n;i++)
    printf("%d\t",arr[i]);
  printf("\n");
  return 0;
}

