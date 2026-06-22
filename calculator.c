/*
CodeAlpha Internship
Task1: Calculator Program
Author:Divyansh Dev Sharma
*/
#include <stdio.h>

void displayMenu() {
    printf("\n===== CALCULATOR =====\n");
    printf("1. Addition (+)\n");
    printf("2. Subtraction (-)\n");
    printf("3. Multiplication (*)\n");
    printf("4. Division (/)\n");
    printf("5. Modulus (%%)\n");
    printf("0. Exit\n");
    printf("======================\n");
    printf("Enter choice: ");
}

int main() {
    int choice;
    double num1, num2, result;

    printf("CodeAlpha Calculator Program\n");

    while (1) {
        displayMenu();
        scanf("%d", &choice);

        if (choice == 0) {
            printf("Thank you for using CodeAlpha Calculator!\n");
            break;
        }

        if (choice < 1 || choice > 5) {
            printf("Invalid choice! Try again.\n");
            continue;
        }

        printf("Enter first number: ");
        scanf("%lf", &num1);
        printf("Enter second number: ");
        scanf("%lf", &num2);

        switch (choice) {
            case 1:
                result = num1 + num2;
                printf("Result: %.2lf + %.2lf = %.2lf\n", num1, num2, result);
                break;
            case 2:
                result = num1 - num2;
                printf("Result: %.2lf - %.2lf = %.2lf\n", num1, num2, result);
                break;
            case 3:
                result = num1 * num2;
                printf("Result: %.2lf * %.2lf = %.2lf\n", num1, num2, result);
                break;
            case 4:
                if (num2 == 0) {
                    printf("Error: Division by zero!\n");
                } else {
                    result = num1 / num2;
                    printf("Result: %.2lf / %.2lf = %.2lf\n", num1, num2, result);
                }
                break;
            case 5:
                if ((int)num2 == 0) {
                    printf("Error: Modulus by zero!\n");
                } else {
                    result = (int)num1 % (int)num2;
                    printf("Result: %d %% %d = %.0lf\n", (int)num1, (int)num2, result);
                }
                break;
        }
    }

    return 0;
}