// Write a program to find the smallest of four numbers.

#include <stdio.h>

int main() {
    printf("Program to find the smallest of four numbers\n\n");
    int num1, num2, num3, num4;
    printf("Enter first number: ");
    scanf("%d", &num1);
    printf("Enter second number: ");
    scanf("%d", &num2);
    printf("Enter third number: ");
    scanf("%d", &num3);
    printf("Enter fourth number: ");
    scanf("%d", &num4);

    if (num1 > num2 && num3 > num2 && num4 > num2) {
        printf("Smallest number is %d\n", num2);
    } else if (num1 > num3 && num2 > num3 && num4 > num3) {
        printf("Smallest number is %d\n", num3);
    } else if (num1 > num4 && num2 > num4 && num3 > num4) {
        printf("Smallest number is %d\n", num4);
    } else {
        printf("Smallest number is %d\n", num1);
    }

    return 0;
}