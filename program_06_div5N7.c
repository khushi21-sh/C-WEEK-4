// Write a program to input maximum limit and find all numbers divisible by 5 and 7.

#include <stdio.h>

int main() {
    printf("Program to find all numbers divisible by 5 and 7.\n\n");

    int n;
    int i = 1;

    printf("Enter the maximum limit: ");
    scanf("%d", &n);

    while (i <= n) {
        if (i % 5 == 0 && i % 7 == 0) {
            printf("%d is divisible by 5 and 7 both.\n", i);
        }

        i++;
    }

    return 0;
}