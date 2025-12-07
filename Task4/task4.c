#include <stdio.h>


int findLargest(int arr[], int size);

int main() {
    int n, i;

    
    printf("Enter the number of elements: ");
    scanf("%d", &n);

    
    if (n <= 0) {
        printf("Error: Array size must be greater than 0.\n");
        return 1;
    }

    
    int arr[n];

    
    printf("Enter %d integers:\n", n);
    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    
    int max = findLargest(arr, n);

    
    printf("The largest number is: %d\n", max);

    return 0;
}


int findLargest(int arr[], int size) {
    
    int maxVal = arr[0];

    
    for (int i = 1; i < size; i++) {
        if (arr[i] > maxVal) {
            maxVal = arr[i];
        }
    }
    return maxVal;
}