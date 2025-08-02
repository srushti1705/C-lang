#include <stdio.h>

int main() {
    char grade;

    printf("Enter a letter grade: ");
    scanf("%c", &grade);

    switch(grade) {
        case 'A':
            printf("Excellent!");
            break;
        case 'B':
            printf("Good job!");
            break;
        case 'C':
            printf("Average!");
            break;
        case 'D':
            printf("Not bad!");
            break;
        case 'F':
            printf("Failed!");
            break;
        default:
            printf("Invalid grade.");
    }
    return 0;
} 