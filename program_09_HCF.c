// Write a program to input two numbers and find their HCF using while loop.

#include <stdio.h>

int main() {
    printf("Program to input two numbers and find their HCF.\n\n");

    int n1, n2, hcf;
    int i = 1;

    printf("Enter first number: ");
    scanf("%d", &n1);
    printf("Enter second number: ");
    scanf("%d", &n2);

    while (i <= n1 * n2) {
        if (i % n1 == 0 && i % n2 == 0) {
            hcf = n1 * n2 / i;
            printf("HCF of %d and %d is: %d\n", n1, n2, hcf);
            break;
        }
        i++;
    }

    return 0;
}