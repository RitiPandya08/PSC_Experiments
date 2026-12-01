/* Owner : IT086
Date : 21/09/2026
Last updated : 21/09/2026
EXP 5 , Prac 3
output file : a.out
*/

#include <stdio.h>

int main()
{
  int arr[100];
  int swap[100];
  int i,n,max=0,min=9999;
  int  min_p,max_p;
  
  //Taking user input of number of elements and elements of array arr
  printf("Enter number of elements you want in an array:");
  scanf("%d",&n);
  
  printf("\nYou'll enter the elements of array named 'arr' below:\n");
  for (i=0;i<n;i++)
  {
    printf("Element a[%d]:",i);
    scanf("%d",&arr[i]);
  }

  //Finding minimum and maximum value from the values entered
  for (i=0;i<n;i++)       // the stop limit can also be given as i<(n-1) as the i loop runs an extra time anyways. The output shall remain the same
  {
    if(max<arr[i])
    {
      max=arr[i];
      max_p=i;
    }
  }
  for (i=0;i<n;i++)
  {
    if (min>arr[i])
    {
      min=arr[i];
      min_p=i;
    }
  }
  
  printf("\nMaximum element is %d at position arr[%d]\n",max,max_p);
  printf("\nMinimum element is %d at position arr[%d]\n",min,min_p);
  
  // swapping position of min and max values found
  
  printf("\nSwapping positions of minimum and maximum element of the array 'arr'\n");
  for (i=0;i<n;i++)
  {
    if (arr[i]==max)
      swap[min_p]=arr[i];
      
    else if (arr[i]==min)
      swap[max_p]=arr[i];
      
    else
      swap[i]=arr[i];
  }

  //printing of array with swapped positions
  printf("\nArray with swapped positions of minimum and maximum values:\n");
  for (i=0;i<n;i++)
    printf("%d\t",swap[i]);
    
  printf("\n");
  return 0;
}
