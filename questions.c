#include <stdio.h>

int main() {
    // print the largest element in the array?

    int numbers[] = {46, 89, 25, 75, 32, 49, 38, 44};
    int length = sizeof(numbers) / sizeof(numbers[0]);

    int max = numbers[0];
    int min = numbers[0];

    // to find the maximum
    for (int i = 1; i < length; i++) {
        if (numbers[i] > max) {
            max = numbers[i];
        }
    }

    // to find the minimum
    for (int i = 1; i < length; i++) {
        if (numbers[i] < min) {
            min = numbers[i];
        }
    }

    printf("Largest element in the array is: %d\n", max);
    printf("Smallest element in the array is: %d\n", min);

    return 0;
}