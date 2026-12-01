/* Owner : Riti
Date : 28/09/2026
Experiment 5 , prac 1
Output File : a.out
*/

#include <stdio.h>

int main()
{
  int arr[100];
  int n,i,sum=0;
  float avg=0;
  
  printf("\nEnter the number of integer elements you want in an array:");
  scanf("%d",&n);
  
  printf("\nTaking your input for enteries in said array:\n");
  
  for (i=0;i<n;i++)
  {
    printf("Element [%d] : ",i);
    scanf("%d",&arr[i]);
  }
  
  printf("\nSum of given enteries in array:\n");
  for(i=0;i<n;i++)
    sum+=arr[i];
  
  printf("%d",sum);
  
  printf("\nAverage of given enteries is :\n");
  avg += (sum*1.0)/n;
  printf("%f\n\n",avg);
  
  return 0;
}
