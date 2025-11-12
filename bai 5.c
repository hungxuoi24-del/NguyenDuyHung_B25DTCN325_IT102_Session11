#include <stdio.h>

int main() {
    char arr[5][20] = {"apple", "banana", "cherry", "mango", "orange"};
    char x[20];
    int i, j, found = -1;
    int same;

    printf("Nhap chuoi can tim: ");
    scanf("%s", x); 

    for (i = 0; i < 5; i++) {
        j = 0;
        same = 1; 
        while (arr[i][j] != '\0' || x[j] != '\0') {
            if (arr[i][j] != x[j]) {
                same = 0; 
                break;
            }
            j++;
        }

        if (same == 1 && arr[i][j] == '\0' && x[j] == '\0') {
            found = i;
            break;
        }
    }

    if (found != -1)
        printf("Chuoi '%s' duoc tim thay tai chi so %d.\n", x, found);
    else
        printf("Khong tim thay chuoi '%s' trong mang.\n", x);

    return 0;
}

