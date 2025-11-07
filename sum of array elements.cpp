#include <stdio.h>
int main() {
    int n, sum = 0;           // declare variables n and sum, initialize sum = 0
   printf("enter array size \n");
    scanf("%d", &n);          // read number of elements (size of array)
    int arr[n];               // declare an array of size n
    printf("enter array elements \n");
	 // Input elements into array
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }
    // Calculate sum of all elements
    for (int i = 0; i < n; i++) {
        sum += arr[i];
    }
    // Print the total sum
    printf("%d", sum);
    return 0;
}


