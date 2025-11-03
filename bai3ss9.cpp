#include <stdio.h>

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
    
    
    printf("\n--- Nhap cac phan tu cua mang ---\n");
    for (int i = 0; i < n; i++) {
        printf("Nhap phan tu thu %d: ", i + 1); 
        
        while (scanf("%d", &arr[i]) != 1) {
            printf("️ Nhap lieu khong hop le. Vui long nhap lai mot so nguyen: ");
            while (getchar() != '\n'); 
        }
    }
    printf("\n--- Cac phan tu trong mang da nhap ---\n");
    printf("[ ");

    for (int i = 0; i < n; i++) {
        printf("%d", arr[i]);
        if (i < n - 1) {
            printf(", ");
        }
    }   
    printf(" ]\n");
    return 0;
}