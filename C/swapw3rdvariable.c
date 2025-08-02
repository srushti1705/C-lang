#include <stdio.h>

int main() {
    int a, b, temp;
    
    printf("Enter two numbers : ");
    scanf("%d", &a);

    printf("Enter the second number : ");
    scanf("%d", &b);

    temp = a;
    a = b;
    b = temp;

    printf("After swapping, the numbers are : %d and %d", a, b);

    return 0;
}
