/*
Name : Riti Pandya
Roll no. : IT086
Experiment 11 , Prac 4
*/

#include <stdio.h>


int *max(int arr[], int n)
{
    int *max = &arr[0];    
    int i;

    for (i = 1; i < n; i++)
    {
        if (arr[i] > *max)
            max = &arr[i];  
    }
    return max;
}

int main()
{
    int a[50], n, i;
    int *p;

    printf("Enter number of elements:");
    scanf("%d", &n);

    printf("Enter elements:\n");
    for (i = 0; i < n; i++)
    {
        printf("Element[%d]:",i);
        scanf("%d", &a[i]);
    }
    p = max(a, n);     

    printf("Maximum number is %d\n", *p);
    printf("It is at index %d\n", p - a);   
    return 0;
}
