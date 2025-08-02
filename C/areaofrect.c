#include<stdio.h>
int main () {
    float length, width;
    printf("Enter the length: ");
    scanf("%f", &length);
    printf("Enter the width: ");
    scanf("%f", &width);
    float area = length * width;
    printf("Area of rectangle is: %.2f\n", area);
    return 0;
}