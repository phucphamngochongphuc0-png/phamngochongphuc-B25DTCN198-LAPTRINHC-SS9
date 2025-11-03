#include <stdio.h>
#include <stdbool.h>
int main() {
    int n;        
    int search_value; 
    bool found = false; 

    printf("?? Nhap so phan tu cua mang (n): ");
    do {
        if (scanf("%d", &n) != 1) { 
            printf("?? Nhap lieu khong hop le. Vui long nhap lai mot so nguyen duong: ");
            while (getchar() != '\n');
            n = 0;
            continue;
        }
        if (n <= 0) {
            printf("?? So phan tu phai la mot so nguyen duong. Vui long nhap lai: ");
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
    printf("Nhap gia tri so nguyen can tim kiem trong mang: ");
    while (scanf("%d", &search_value) != 1) {
        printf("Nhap lieu khong hop le. Vui long nhap lai mot so nguyen: ");
        while (getchar() != '\n'); 
    }
    printf("\n--- KET QUA TIM KIEM ---\n");
    for (int i = 0; i < n; i++) {
       
        if (arr[i] == search_value) {
           
            printf("Tim thay phan tu **%d** tai vi tri (chi muc) **%d**\n", search_value, i);
            found = true; 
            
            break; 
        }
    }
    if (found == false) {
        printf("Khong tim thay phan tu **%d** nao trong mang.\n", search_value);
    }
    return 0;
}