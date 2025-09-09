// Write a program to print your name to n times using while loop.

#include <stdio.h>

int main() {
    printf("Program to print your name n times using while loop.\n\n");

    int n;
    printf("Enter the number of times to print your name: ");
    scanf("%d", &n);

    int i = 1;

    while (i <= n) {
        printf("%d. Nitin Gupta\n", i);
        i++;
    }

    return 0;
}