#include <stdio.h>
#include <stdlib.h>
#include <time.h>

void selectionSort(int arr[], int n) {
    int i, j, min_idx, temp;

    for (i = 0; i < n - 1; i++) {
        
        min_idx = i;

        for (j = i + 1; j < n; j++) {
            if (arr[j] < arr[min_idx]) {
                min_idx = j;
            }
        }

        if (min_idx != i) {
            temp = arr[i];
            arr[i] = arr[min_idx];
            arr[min_idx] = temp;
        }
    }
}


void printArray(int arr[], int size) {
    int i; 
    for (i = 0; i < size; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
}

int main() {
    int i;
    int sample_arr[] = {64, 25, 12, 22, 11};
    int n = sizeof(sample_arr) / sizeof(sample_arr[0]);
    
    int test_size = 10000;
    int *large_arr;
    clock_t start, end;
    double cpu_time_used;

    printf("\n");
    printf("      SELECTION SORT PROGRAM OUTPUT       \n");
    printf("\n");
    printf("Original Array:\n");
    printArray(sample_arr, n);

    selectionSort(sample_arr, n);

    printf("\nSorted Array:\n");
    printArray(sample_arr, n);
    printf("\n\n");


    large_arr = (int *)malloc(test_size * sizeof(int));

    if (large_arr == NULL) {
        printf("Memory allocation failed!\n");
        return 1;
    }

    srand((unsigned int)time(NULL));
    for (i = 0; i < test_size; i++) {
        large_arr[i] = rand() % 10000;
    }

    printf("Measuring execution time for n = %d elements...\n", test_size);

    start = clock();
    selectionSort(large_arr, test_size);
    end = clock();

    cpu_time_used = ((double)(end - start)) / CLOCKS_PER_SEC * 1000.0;
    printf("Execution Time: %.2f milliseconds\n", cpu_time_used);
    printf("\n");

    free(large_arr);
    return 0;
}
