/*
Name : Riti Pandya
Roll no. : IT086
*/
#include <stdio.h>
struct student
{
    char name[50];
    int id;
    float percentage;
};
int main()
{
    struct student s[100];
    struct student *p;
    int n, i, max = 0;
    printf("Enter number of students: ");
    scanf("%d", &n);
    p = s;
    // Input student details
    for(i = 0; i < n; i++)
    {
        printf("\nEnter details of student %d\n", i+1);
        printf("Enter name: ");
        scanf("%49s", (p+i)->name);
        printf("Enter ID: ");
        scanf("%d", &(p+i)->id);
        printf("Enter percentage: ");
        scanf("%f", &(p+i)->percentage);
    }
    // Find student with highest percentage
    for(i = 1; i < n; i++)
        if((p+i)->percentage > (p+max)->percentage)
              max = i;
    // Display topper details
    printf("\n----- STUDENT WITH HIGHEST PERCENTAGE -----");
    printf("\nName       : %s", (p+max)->name);
    printf("\nID         : %d", (p+max)->id);
    printf("\nPercentage : %.2f%%", (p+max)->percentage);
    return 0;
}
