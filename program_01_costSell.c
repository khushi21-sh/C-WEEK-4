// Write a program to input cost price and selling price and check whether there is a profit, loss or nothing.

#include <stdio.h>

int main() {
    printf("Program to input cost price and selling price and check whether there is a profit, loss or nothing.\n\n");

    float cost, selling;
    printf("Enter the cost price: ");
    scanf("%f", &cost);

    printf("Enter the selling price: ");
    scanf("%f", &selling);

    if (selling > cost) {
        float profit = selling - cost;
        printf("Profit: %.2f\n", profit);
    } else if (cost > selling) {
        float loss = cost - selling;
        printf("Loss: %.2f\n", loss);
    } else {
        printf("Nothing\n");
    }

    return 0;
}