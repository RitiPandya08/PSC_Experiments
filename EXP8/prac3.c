/* Owner : Riti
Roll no: IT086
Date : 26/10/2026
Experiment 8 ,Prac 3
Output file : a.out
*/

#include <stdio.h>

void sort_array(int array[],int len_array)
{
  int i,j,temp;
  
  for (i=0;i<len_array;i++)
  {
    for (j=0;j<(len_array-1);j++)
    {
    
      if (array[j]>array[j+1])
      {
        temp=array[j];
        array[j]=array[j+1];
        array[j+1]=temp;
      }
    }
  }

}

int main()
{
  int arr[100];
  int n,i;
  
  printf("Enter Number of elements you want in an array :");
  scanf("%d",&n);
  
  printf("Enter elements of array :\n");
  for(i=0;i<n;i++)
  {
    printf("Element[%d]:",i);
    scanf("%d",&arr[i]);
  }
  
  printf("\nSorting the array in ascending order....\n");
  sort_array(arr,n);
  
  printf("\nSorted array is :\n");
  for(i=0;i<n;i++)
    printf("%d\t",arr[i]);
  
  printf("\n");
  return 0;
}
