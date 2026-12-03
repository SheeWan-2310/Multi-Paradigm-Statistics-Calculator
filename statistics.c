#include <stdio.h>
#include <stdlib.h>

void sortArray(int arr[], int n) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            if (arr[j] > arr[j + 1]) {
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }
}

double calculateMean(int arr[], int n) {
    double sum = 0;

    for (int i = 0; i < n; i++) {
        sum += arr[i];
    }

    return sum / n;
}

double calculateMedian(int arr[], int n) {
    if (n % 2 == 0) {
        return ((double)arr[n / 2 - 1]
                + arr[n / 2]) / 2.0;
    }

    return arr[n / 2];
}

void calculateMode(int arr[], int n) {
    int maxCount = 0;

    for (int i = 0; i < n;) {
        int j = i + 1;

        while (j < n && arr[j] == arr[i]) {
            j++;
        }

        int count = j - i;

        if (count > maxCount) {
            maxCount = count;
        }

        i = j;
    }

    printf("Mode: ");

    if (maxCount == 1) {
        printf("No mode");
    } else {
        for (int i = 0; i < n;) {
            int j = i + 1;

            while (j < n && arr[j] == arr[i]) {
                j++;
            }

            if (j - i == maxCount) {
                printf("%d ", arr[i]);
            }

            i = j;
        }
    }

    printf("\n");
}

int main(void) {
    int n;

    printf("================================\n");
    printf("C STATISTICS CALCULATOR\n");
    printf("Procedural Programming\n");
    printf("================================\n");

    printf("Enter number of integers: ");

    if (scanf("%d", &n) != 1 || n <= 0) {
        printf("Invalid input.\n");
        return 1;
    }

    int *arr = calloc((size_t)n, sizeof(int));

    if (arr == NULL) {
        printf("Memory allocation failed.\n");
        return 1;
    }

    printf("Enter %d integers: ", n);

    for (int i = 0; i < n; i++) {
        if (scanf("%d", &arr[i]) != 1) {
            printf("Invalid integer.\n");
            free(arr);
            return 1;
        }
    }

    sortArray(arr, n);

    printf("\nSorted List: ");

    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }

    printf("\nMean: %.2f\n", calculateMean(arr, n));
    printf("Median: %.2f\n", calculateMedian(arr, n));

    calculateMode(arr, n);

    free(arr);

    return 0;
}