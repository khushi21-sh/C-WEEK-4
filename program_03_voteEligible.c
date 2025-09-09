// Program to input age and check whether the person is eligible to vote or not.

#include <stdio.h>

int main() {
    printf("Program to input age and check whether the person is eligible to vote or not.\n\n");

    int age;
    printf("Enter your age: ");
    scanf("%d", &age);

    if (age >= 18) {
        printf("You are Eligible!\n");
    } else {
        printf("You are Not Eligible!\n");
    }

    return 0;
}