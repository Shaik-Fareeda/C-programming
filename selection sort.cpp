#include <stdio.h>
int main()
{
    int a[] = {12, 31, 25, 8, 32, 17};
    int i, j, min,temp;
    int n = sizeof(a) / sizeof(a[0]);
    
    printf("Before sorting array elements are:\n");
    for (i = 0; i < n; i++)
        printf("%d ", a[i]);
    
    // Selection Sort
    for (i = 0; i < n - 1; i++)
    {
        min = i;  // Assume the first element is the smallest
        
        // Find the minimum element in the remaining array
        for (j = i + 1; j < n; j++)
        {
            if (a[j] < a[min])
                min = j;
        }
        
        // Swap the found minimum element with the first element
        if(min!=i){
		
		int temp = a[min];
        a[min] = a[i];
        a[i] = temp;
    }
    }
    
    printf("\nAfter sorting array elements are:\n");
    for (i = 0; i < n; i++)
        printf("%d ", a[i]);
    
    return 0;
}

