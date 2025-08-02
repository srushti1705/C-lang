#include <stdio.h>
int main() {
    const double PI = 3.1415;
    double radius;
    double circumference;

    printf("\nEnter the radius of the circle: ");
    scanf("%lf", &radius);

    circumference = 2 * PI * radius;

    printf("Circumference is: %lf", circumference);

    return 0;
}