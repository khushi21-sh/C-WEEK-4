// Write a program to input student marks of five subjects and than calculate the percentage, CGPA and grade.

#include <stdio.h>

int main() {
    printf("Program to input student marks of five subjects and than calculate the percentage, CGPA and grade.\n\n");

    double sapid;
    printf("Enter your Sap ID: ");
    scanf("%lf", &sapid);

    int sub1, sub2, sub3, sub4, sub5;
    printf("Enter marks of five subjects (out of 100): ");
    scanf("%d %d %d %d %d", &sub1, &sub2, &sub3, &sub4, &sub5);
    float total, obtained, percentage, cgpa;
    total = 500;
    obtained = sub1 + sub2 + sub3 + sub4 + sub5;
    percentage = (obtained / total) * 100;
    cgpa = percentage / 10;

    if (cgpa >= 9) {
        printf("Sap ID: %.0lf\n", sapid);
        printf("CGPA: %.2f - Outstanding\n", cgpa);
    } else if (cgpa <= 8.99 && cgpa >= 7.5) {
        printf("Sap ID: %.0lf\n", sapid);
        printf("CGPA: %.2f - Excellent\n", cgpa);
    } else if (cgpa <= 7.49 && cgpa >= 6) {
        printf("Sap ID: %.0lf\n", sapid);
        printf("CGPA: %.2f - Good\n", cgpa);
    } else if (cgpa <= 5.99 && cgpa >= 4) {
        printf("Sap ID: %.0lf\n", sapid);
        printf("CGPA: %.2f - Average\n", cgpa);
    } else if (cgpa < 4) {
        printf("Sap ID: %.0lf\n", sapid);
        printf("CGPA: %.2f - Fail\n", cgpa);
    }

    return 0;
}