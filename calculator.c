#include <stdio.h>
int main (void) {
    double num1;
    double num2;
    double result;
    char operator;
    char choice = 'y';

    while (choice == 'y') {

    printf("Enter first number: ");
    scanf("%lf", &num1);

    printf("Enter second number: ");
    scanf("%lf", &num2);

    printf("Choose operator (+, -, *, /): ");
    scanf(" %c", &operator);

    if (operator == '+') {
        result = num1 + num2;
        printf("Result = %.2lf\n", result);

    }
    else if (operator == '-') {
        result = num1 - num2;
        printf("Result = %.2lf\n", result);


    }
    else if (operator == '*') {
        result = num1 * num2;
        printf("Result = %.2lf\n", result);


    }
    else if (operator == '/') {
        if (num2 == 0) {
            printf("Error: Cannot divide by zero.\n");
        }
        else {
        result = num1 / num2;
        printf("Result = %.2lf\n", result);
        }

    }
    else {
        printf("Invalid operation.\n");
    }
    printf("Do another calculation? (y/n): ");
    scanf(" %c", &choice);
   }


    return 0;
}