#include <stdio.h>
int main () {
    int a, b;
    printf("Enter 1st number: ");
    scanf("%d", &a);
    printf("Enter 2nd number: ");
    scanf("%d", &b);
    int q = a/b;
    int r = a-b*q;

    printf("The remainder when %d is divided by %d is: %d", a, b, r);
    return 0;
}