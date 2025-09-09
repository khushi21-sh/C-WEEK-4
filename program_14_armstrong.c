// Write a program to input a number and check whether its a armstrong number or not.

#include <math.h>
#include <stdio.h>

int main() {
    printf("Program to input a number and check whether its a armstrong number or not.\n\n");

    int num, d, sum = 0;
    printf("Enter a number: ");
    scanf("%d", &num);

    int temp = num;
    int count = 0;
    while (temp > 0) {
        d = temp % 10;
        temp = temp / 10;
        count = count + 1;
    }

    temp = num;
    while (temp > 0) {
        d = temp % 10;
        temp = temp / 10;
        sum = sum + pow(d, count);
    }

    if (num == sum) {
        printf("%d is armstrong number\n", num);
    } else {
        printf("%d is not armstrong number\n", num);
    }

    return 0;
}