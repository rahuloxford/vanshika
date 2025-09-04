#include <stdio.h>

int main() {
    int age = 37;
    printf("%d\n", age);
    // printf("%p\n", &age);


    // pointer is a variable that store the value of 
    // another variable as it's own value.
    int *ptr = &age;
    printf("%p\n", ptr); // reference

    printf("%d\n", *ptr); // derefernce

    *ptr = 88;
    printf("%d\n", age);

    return 0;
}