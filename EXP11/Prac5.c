/*
Name : Riti Pandya
Roll no. : IT086
Experiment 11 , Prac 5
*/

#include <stdio.h>

int main()
{
    int n, i, j, sym = 1;  

    printf("Enter order of the matrix (n): ");
    scanf("%d", &n);

    int a[n][n];
    int *p = &a[0][0];           

    printf("Enter the elements:\n");
    for (i = 0; i < n; i++)
        for (j = 0; j < n; j++)
            scanf("%d", (p + i * n + j));

  
    for (i = 0; i < n; i++)
    {
        for (j = 0; j < n; j++)
        {
            if (*(p + i * n + j) != *(p + j * n + i))
            {
                sym = 0;
                break;
            }
        }
        if (sym == 0)
            break;
    }

    if (sym)
        printf("The matrix is symmetric.\n");
    else
        printf("The matrix is not symmetric.\n");

    return 0;
}