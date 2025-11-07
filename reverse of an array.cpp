#include <stdio.h>
int main() {
    int n;                                      // Declare variable for array size
    printf("Enter size of the array: ");
    scanf("%d", &n);                            // Read number of elements
    int arr[n];                                 // Declare array of size n
    printf("Enter %d integers: ", n);
    for (int i = 0; i < n; i++) {               // Loop to input array elements
        scanf("%d", &arr[i]);
    }
    printf("Reverse of the given array is: ");
    for (int i = n - 1; i >= 0; i--) {          // Loop to print array in reverse
        printf("%d ", arr[i]);
    }
    return 0;
}

