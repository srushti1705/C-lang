#include <stdio.h>

int main () {
    int side;
    printf("Enter the length of a side of the square: ");
    scanf("%d", &side);
    
    // Calculate the area of the square
    int area = side * side;
    
    printf("The area of the square is: %d\n", area);
    
    return 0;
}



