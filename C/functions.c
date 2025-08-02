#include <stdio.h>
void birthday(char name[], int age) {
    printf("Happy Birthday dear %s! \n", name);
    printf("You are %d years old", age);
}

int main() {
    char name[] = "Bro";
    int age = 25;

    birthday(name, age);
    return 0;
}