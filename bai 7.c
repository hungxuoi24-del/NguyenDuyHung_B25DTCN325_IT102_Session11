#include <stdio.h>

int main() {
    int arr[] = {100, 90, 80, 110, 120};  
    int n = sizeof(arr) / sizeof(arr[0]);
    int buyPrice = arr[0]; 
    int i;
    int minLoss = arr[1] - buyPrice;  
    int bestMonth = 2;               

    for (i = 1; i < n; i++) {
        int diff = arr[i] - buyPrice;  
        if (diff > minLoss) {
            minLoss = diff;             
            bestMonth = i + 1;          
        }
    }

    if (minLoss < 0)
        printf("Ban nen ban vao thang %d de bi loi it nhat (%d).\n", bestMonth, -minLoss);
    else if (minLoss == 0)
        printf("Ban nen ban vao thang %d, khong loi khong loi.\n", bestMonth);
    else
        printf("Ban nen ban vao thang %d, se lai %d.\n", bestMonth, minLoss);

    return 0;
}

