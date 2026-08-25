//given an array containing elements from 1 to 100 except one element inn this range is missing.find the missing element
#include <stdio.h>
int findMissingElement(int arr[], int size) {
    int expected_sum = 100 * (100 + 1) / 2;
    int actual_sum = 0;
    for (int i = 0; i < size; i++) {
        actual_sum += arr[i];
    }
    return expected_sum - actual_sum;
}

int main() {
    int arr[] = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10,};
    int size = sizeof(arr) / sizeof(arr[0]);
    int missingElement=findMissingElement(arr, size);

    printf("The missing element is: %d\n", missingElement);
    return 0;
}


