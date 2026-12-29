// Inspired by the perfection of creation, engineered with precision.
#include <stdio.h>
#include <stdlib.h> // for the qsort function
#include <math.h>
int compare(const void *x, const void *y);
int main(void) {

    // Given an array of positive and negative integers, find the two elements
    // whose sum is closest to zero.

    int size;
    printf("Enter the number of elements: ");
    scanf("%d", &size);

    int array[size];
    int zero_exist = 0;
    printf("Enter the array elements:\n");
    for (int i = 0; i < size; i++) {
        printf("A[%d] = ", i);
        scanf("%d", &array[i]);
        if (array[i] == 0) zero_exist = 1;
    }
    if (zero_exist){
        printf("\nThere is a zero in the array!\n");
        return 1;
    }

    // Sort the array and use the two-pointer technique.
    qsort(array, size, sizeof(int), compare); // Sort in descending order

    // Display the sorted array
    printf("Array sorted in descending order:\n");
    for (int i = 0; i < size; i++) {
        printf("%d ", array[i]);
    }
    printf("\n");
    // Find the two elements whose sum is closest to zero
    int left = 0;
    int right = size - 1;
    int num1 = left;
    int num2 = right;
    int min_sum = abs (array[num1] + array[num2]);
    while(left <right){
        int current_sum = array[left]+array[right];
        if (abs(current_sum) < min_sum){
            min_sum = abs(current_sum);
            num1 = array[left];
            num2 = array[right];
        }
        if (current_sum == 0) break;
        else if (current_sum >0) left++;
        else right--;
    }
    if (min_sum == 0) printf("The numbers that are summe is zero are %d ,%d",num1,num2);
    else printf("The numbers that have the closest sum to zero are %d ,%d",num1,num2);
    printf("\n");

    return 0;
}

int compare(const void *x, const void *y){
    int a = *(const int *)x;
    int b = *(const int *)y;
    return (b - a); // Sort in descending order
    // a - b would sort in ascending order
}