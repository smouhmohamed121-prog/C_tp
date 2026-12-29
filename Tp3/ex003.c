// Inspired by the perfection of creation, engineered with precision.
#include <stdio.h>
#include <stdlib.h>
/*
We are given the lengths of three sticks. Can we form a triangle?
(Three sticks can form a triangle if the sum of any two lengths is greater than the third.)
*/
int compare(const void *x , const void *y);
int main(void){

    int size = 3;
    int array[size];
    printf("Enter 3 Numbers :\n");
    for (int i = 0; i<size ; i++ ){
        printf("A[%d] = ",i+1);
        scanf("%d",&array[i]);
    }

    // Sorting the array 
    qsort(array,size,sizeof(int),compare);
    int sum = array[0] + array[1];
    if (sum > array[2]) printf ("\nWe can make a triangle :)");
    else printf("\nWe can't make a triangle :(");
    
return 0;}

int compare(const void *x , const void *y){
    int a = *(const int *)x;
    int b = *(const int *)y;
    return (a - b ); // ascending order 
}