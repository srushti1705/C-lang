#include <stdio.h>
int main() {
    char operator;
    double num1;
    double num2;
    double result;

    printf("Enter an operator (+ - * /): ");
    scanf("%c", &operator);

    printf("Enter number 1: ");
    scanf("%lf", &num1);

    printf("Enter number 2: ");
    scanf("%lf", &num2);

    switch (operator) {
        case '+':
            result = num1 + num2;
            printf("result: %lf", result);
            break;
        case '-':
            result = num1 - num2;
            printf("result: %lf", result);
            break;
        case '*':
            result = num1 * num2;
            printf("result: %lf", result);
            break;
        case '/':
            if (num2 == 0) {
                printf("Error! Division by zero is not allowed.");
                return 1;
            }
            result = num1 / num2;
            printf("result: %lf", result);
            break;
        default:
            printf("Error! Invalid operator.");
            return 1;
    }
    return 0;
}