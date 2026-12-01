/* Owner : IT086
Date : 21/09/2026
Last updated : 21/09/2026
EXP 5 , Prac 3 : bubble sorting
output file : a.out
*/

#include <stdio.h>

int main()
{
  int arr[100];
  int i,j,n,temp;
  
  //Taking elements of array arr from user
  printf("\nEnter no. of elements you want in the array named 'arr':");
  scanf("%d",&n);
  
  for (i=0;i<n;i++)
  {
    printf("Enter element arr[%d]:",i);
    scanf("%d",&arr[i]);
  }
  
  // bubble sorting the array arr
  for(i=0;i<n;i++)
  {
    for (j=0;j<(n-1);j++)
    {
      if (arr[j]>arr[j+1])
      {
        temp=arr[j];
        arr[j]=arr[j+1];
        arr[j+1]=temp;
      }
    }
  }
  
  //sorted array
  printf("\nThe sorted array is as follows:\n");
  for (i=0;i<n;i++)
    printf("%d\t",arr[i]);
  printf("\n");
  return 0;
}
