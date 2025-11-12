#include <stdio.h>

int min(int arr[], int size) {
    int i, j;
    int minCount = size + 1; 
    int result = arr[0];    

    for (i = 0; i < size; i++) {
        int count = 0;
        for (j = 0; j < size; j++) {
            if (arr[i] == arr[j]) {
                count++;
            }
        }
        if (count < minCount) {
            minCount = count;
            result = arr[i];
        }
    }
    return result;
}

int main() {
    int number[100], size, i;

    printf("Nhap so phan tu cua mang: ");
    scanf("%d", &size);

    printf("Nhap cac phan tu cua mang:\n");
    for (i = 0; i < size; i++) {
        scanf("%d", &number[i]);
    }

    int result = min(number, size);
    printf("Phan tu xuat hien it nhat trong mang la: %d\n", result);

    return 0;
}
