#include <stdio.h>

int main() {
    // Expression: 10 + 20 - 30 / 2
    int result = 10 + 20 - 30 / 2;

    // Breaking down the precedence
    int division = 30 / 2;         // Division is performed first
    int addition = 10 + 20;        // Addition is performed next
    int final_result = addition - division; // Subtraction is performed last

    // Output the results
    printf("Step-by-step evaluation of the expression 10 + 20 - 30 / 2:\n");
    printf("1. Division (30 / 2): %d\n", division);
    printf("2. Addition (10 + 20): %d\n", addition);
    printf("3. Final Result (Addition - Division): %d\n", final_result);

    // Print direct evaluation
    printf("\nDirect evaluation result of 10 + 20 - 30 / 2: %d\n", result);

    return 0;
}
