#include <stdio.h>

// defining a function
void greet(char name[30]) {
    printf("Welcome to our %s\n", name);
}

void employee(char name[30], int age, float salary);

int main() {
    employee("William Byers", 23, 58000);
    employee("Jonathan Byers", 25, 95530);
    employee("Tom Odell", 28, 84350);

    // greet("Jonathan"); // calling a function
    // greet("Billy");
    // greet("Mike");

    return 0;
}

void employee(char name[30], int age, float salary) {
    printf("Employee name: %s\n", name);
    printf("Employee age: %d\n", age);
    printf("Employee salary: %.2f\n", salary);
}