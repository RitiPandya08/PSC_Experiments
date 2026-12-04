/*
Name : Riti Pandya
Roll no. : It086
Output file : a.exe
Experiment 10 , Prac 2
*/

#include <stdio.h>

struct Person {
    char name[50];
    union {
        struct { int day, month, year; } dob;
        int age;
    } info;
};

int main() {
    struct Person p[10];
    int day, month, year;

    printf("Enter today's date (DD MM YYYY): ");
    scanf("%d %d %d", &day, &month, &year);

    for (int i = 0; i < 10; i++) {
        printf("\n--- Person %d ---\n", i + 1);
        printf("Name: ");
        scanf(" %49[^\n]", p[i].name);

        printf("Birth date (DD MM YYYY): ");
        scanf("%d %d %d", &p[i].info.dob.day, &p[i].info.dob.month, &p[i].info.dob.year);

        int age = year - p[i].info.dob.year;
        if (month < p[i].info.dob.month || 
           (month == p[i].info.dob.month && day < p[i].info.dob.day)) {
            age--;
        }

        printf("Name: %s\n", p[i].name);

        if (age <= 18) {
            printf("Birth Date: %02d-%02d-%04d\n", p[i].info.dob.day, p[i].info.dob.month, p[i].info.dob.year);
        } else if (age <= 60) {
            p[i].info.age = age;
            printf("Age: %d years\n", p[i].info.age);
        } else {
            printf("Old person\n");
        }
    }

    return 0;
}
