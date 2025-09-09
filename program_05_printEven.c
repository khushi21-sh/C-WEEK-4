// Program to print even numbers from 1 to n using while loop.

#include <stdio.h>

int main() {
    printf("Program to print even numbers from 1 to 100 using while loop.\n\n");

    int n;
    printf("Enter the maximum limit: ");
    scanf("%d", &n);

    int i = 1;
    while (i <= n) {
        if (i % 2 == 0) {
            printf("%d\n", i);
        }
        i++;
    }
    return 0;
}