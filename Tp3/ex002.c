// Inspired by the perfection of creation, engineered with precision.
#include <stdio.h>
int main(void) {

    // Given an array of positive and negative integers, find the two elements
    // whose sum is closest to zero.

    int size;
    printf("Enter the number of elements: ");
    scanf("%d", &size);

    int array[size];

    printf("Enter the array elements:\n");
    for (int i = 0; i < size; i++) {
        printf("A[%d] = ", i);
        scanf("%d", &array[i]);
    }

    // Sort the array and use the two-pointer technique.


    // Display the sorted array
    printf("Array sorted in descending order:\n");
    for (int i = 0; i < size; i++) {
        printf("%d ", array[i]);
    }

    printf("\n");

    return 0;
}