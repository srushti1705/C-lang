#include <stdio.h>

int main() {
    int a, b, c, d, average;

    printf("Enter first number: ");
    scanf("%d", &a);
    printf("Enter second number: ");
    scanf("%d", &b);
    printf("Enter third number: ");
    scanf("%d", &c);
    printf("Enter fourth number: ");
    scanf("%d", &d);
    
    average = (a + b + c + d) / 4;
    
    printf("The average of the four numbers is: %d\n", average);
    
    return 0;
}