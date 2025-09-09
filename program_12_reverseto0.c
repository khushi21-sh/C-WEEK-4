// Write a program to print number from n to 0 in reverse with gap of two.

#include <stdio.h>

int main() {
    printf("Program to print number from n to 0 in reverse with gap of two.\n\n");
    int n;
    printf("Enter a number: ");
    scanf("%d", &n);    

    while (n >= 0) {
        printf("%d\n", n);
        n = n - 2;
    }

    return 0;
}