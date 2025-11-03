#include <stdio.h>
void swap(int *a, int *b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}

int main() {

    int n; 
    printf("Nhap so phan tu cua mang (n): ");
    
    do {
        if (scanf("%d", &n) != 1) { 
            printf("Nhap lieu khong hop le. Vui long nhap lai mot so nguyen duong: ");
            while (getchar() != '\n');
            n = 0;
            continue;
        }
        if (n <= 0) {
            printf("So phan tu phai la mot so nguyen duong. Vui long nhap lai: ");
        }
    } while (n <= 0);

    int arr[n]; 

    for (int i = 0; i < n; i++) {
        printf("Nhap phan tu thu %d: ", i + 1); 
        while (scanf("%d", &arr[i]) != 1) {
            printf("Nhap lieu khong hop le. Vui long nhap lai mot so nguyen: ");
            while (getchar() != '\n'); 
        }
    }
    int i = 0;      
    int j = n - 1;   
    while (i < j) {
        swap(&arr[i], &arr[j]);
    
        i++; 
        j--; 
    }
    printf("Mang sau khi dao nguoc: ");
    printf("[ ");
    
    for (int k = 0; k < n; k++) {
        printf("%d", arr[k]);
        if (k < n - 1) {
            printf(", ");
        }
    }
    printf(" ]\n");
    
    return 0;
}