#include <stdio.h>

int main() {
    int arr[] = {2, 3, 2, 5, 3, 2, 4, 3, 3};
    int n = sizeof(arr) / sizeof(arr[0]);
    int i, j;
    int maxCount = 0;   
    int most = arr[0];  

    for (i = 0; i < n; i++) {
        int count = 0;

        for (j = 0; j < n; j++) {
            if (arr[i] == arr[j]) {
                count++;
            }
        }

        if (count > maxCount) {
            maxCount = count;
            most = arr[i];
        }
    }

    printf("Phan tu xuat hien nhieu nhat la: %d\n", most);
    printf("So lan xuat hien: %d\n", maxCount);

    return 0;
}

