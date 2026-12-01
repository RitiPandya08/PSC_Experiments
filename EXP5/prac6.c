/* Owner : IT086
Date : 21/09/2026
Exp 5 , prac 6
output file : a.out
*/

#include <stdio.h>

int main()
{
  int arr[100];
  int n,i,element,index;
  
  printf("Enter no. of elements you want in array :");
  scanf("%d",&n);
  
  printf("Enter elements in array:\n");
  for(i=0;i<n;i++)
  {
    printf("Element[%d] :",i);
    scanf("%d",&arr[i]);
  }
  
  printf("Enter element you want to delete :");
  scanf("%d",&element);
  
  for(i=0;i<n;i++)
  {
    if (arr[i]==element)
    {  index=i;
      break;
    }
  }
  
  for (i=index;i<(n-1);i++)
    arr[i]=arr[i+1];
  
  n--;
  printf("\nArray after entered element is deleted:\n");
  for (i=0;i<n;i++)
    printf("%d\t",arr[i]);
  printf("\n");
  return 0;
}
