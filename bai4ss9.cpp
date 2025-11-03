#include <stdio.h>
int main() {
    int n; 
    long long sum = 0; 
    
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
    printf("\n--- Nhap cac phan tu so nguyen cua mang ---\n");
    for (int i = 0; i < n; i++) {
        printf("Nhap phan tu thu %d: ", i + 1); 
        while (scanf("%d", &arr[i]) != 1) {
            printf("Nhap lieu khong hop le. Vui long nhap lai mot so nguyen: ");
            while (getchar() != '\n'); 
        }
    }

    for (int i = 0; i < n; i++) {
        sum += arr[i]; 
    }

    float average = (float)sum / n; 

    printf("\n--- KET QUA ---\n");
    printf("Tong cac phan tu: %lld\n", sum);
    printf("So phan tu (n): %d\n", n);
    printf("Gia tri trung binh cua cac phan tu: **%.2f**\n", average); 
    
    return 0;
}