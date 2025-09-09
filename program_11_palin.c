// Write a program to input a number and then compare it and print if palindrome or not.

#include <stdio.h>

int main() {
    printf("Program to input a number and then compare it and print if palindrome or not.\n\n");

    int num, d, sum = 0;
    printf("Enter a number: ");
    scanf("%d", &num);
    int temp = num;

    while (temp > 0) {
        d = temp % 10;
        sum = sum * 10 + d;
        temp = temp / 10;
    }
    printf("Reverse is %d\n", sum);

    if (sum == num) {
        printf("It is Pallindrome Number.\n");
    } else {
        printf("It is not Palindrome Number.\n");
    }
    return 0;
}