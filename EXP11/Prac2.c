/*
Name : Riti Pandya
Roll no. : IT086
Experiment 11 , Prac 2
*/



#include <stdio.h>

void mystrcat(char *s, char *t)
{
   
    while (*s != '\0')
        s++;

    while (*t != '\0')
    {
        *s = *t;
        s++;
        t++;
    }
    *s = '\0';  
}

int main()
{
    char s[100], t[50];

    printf("Enter first string: ");
    gets(s);
    printf("Enter second string: ");
    gets(t);

    mystrcat(s, t);

    printf("After concatenation: %s\n", s);
    return 0;
}