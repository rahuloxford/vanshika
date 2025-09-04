#include <stdio.h>

int main() {
    // single dimentional arrays - 1D
    // int arr[] = {435, 453, 234, 54623, 423454, 6234, 36};


    // // multidimentional arrays

    // 2D
    // int arr[3][3] = {
    //     {10, 20, 30},
    //     {40, 50, 60},
    //     {70, 80, 90}
    // };

    // for (int i = 0; i < 3; i++) {
    //     for (int j = 0; j < 3; j++) {
    //         printf("%d ", arr[i][j]);
    //     }
    //     printf("\n");
    // }


    // another way

    int arr[3][3];

    // input
    // for (int i = 0; i < 3; i++) {
    //     for (int j = 0; j < 3; j++) {
    //         printf("Enter a number for index [%d] [%d]: ", i, j);
    //         int element;
    //         scanf("%d", &element);
    //         arr[i][j] = element;
    //     }
    // }

    // printf("\n\n");

    // // output
    // for (int i = 0; i < 3; i++) {
    //     for (int j = 0; j < 3; j++) {
    //         printf("%d ", arr[i][j]);
    //     }
    //     printf("\n");
    // }

    // 3D
    int nums[2][2][2] = {
        {
            {10, 20},
            {30, 40}
        },
        {
            {50, 60},
            {70, 80}
        }
    };


    for (int i = 0; i < 2; i++) {
        for (int j = 0; j < 2; j++) {
            for (int k = 0; k < 2; k++) {
                printf("%d ", nums[i][j][k]);
            }
            printf("\n");
        }
        printf("\n");
    }

    return 0;
}