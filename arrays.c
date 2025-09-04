#include <stdio.h>

int main() {
    // arrays? 
    // is a data structure used to store multiple element of 
    // similar type inside a single variable.

    // why we need arrays?

    // Q. store 5 students rollnos??
    // to do this efficiently we would need arrays
    
    // how to create an array
    // index no:     0   1   2   3   4   5   6   7   8
    // int rnos[] = {16, 86, 79, 35, 26, 49, 28, 10, 73};
    // int length = sizeof(rnos) / sizeof(rnos[0]);

    // for (int i = 0; i < length; i++) {
    //     printf("%d ", rnos[i]);
    // }

    // another way of creating array?

    int numbers[5];
    int length = sizeof(numbers) / sizeof(numbers[0]);

    // numbers[0] = 101;
    // numbers[3] = 503;

    // input
    for (int i = 0; i < length; i++) {
        printf("enter a number for index %d: ", i);
        int element;
        scanf("%d", &element);
        numbers[i] = element;
    }

    printf("Array contains these elements: ");
    // output
    for (int i = 0; i < length; i++) {
        printf("%d ", numbers[i]);
    }

    

    return 0;
}