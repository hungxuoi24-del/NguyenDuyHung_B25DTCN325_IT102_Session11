#include <stdio.h>

int main() {
    int arr[] = {1, 2, 3, 2, 4, 1, 5, 3};
    int n = sizeof(arr) / sizeof(arr[0]);
    int newArr[n];
    int newSize = 0;
    int i, j, isDuplicate;

    for (i = 0; i < n; i++) {
        isDuplicate = 0;

        for (j = 0; j < newSize; j++) {
            if (arr[i] == newArr[j]) {
                isDuplicate = 1;
                break;
            }
        }

        if (!isDuplicate) {
            newArr[newSize] = arr[i];
            newSize++;
        }
    }

    printf("Mang sau khi loai bo phan tu trung lap: ");
    for (i = 0; i < newSize; i++) {
        printf("%d ", newArr[i]);
    }

    return 0;
}

