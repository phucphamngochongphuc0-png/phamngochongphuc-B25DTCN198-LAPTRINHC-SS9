#include <stdio.h>
#include <stdlib.h> 

void print_numbers(int arr[], int n) {
    printf("[ ");
    for (int i = 0; i < n; i++) {
        printf("%d", arr[i]);
        if (i < n - 1) {
            printf(", ");
        }
    }
    printf(" ]");
}
int main() {
    int n; 
    int count_even = 0;
    int count_odd = 0;  
   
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
    
    int even_numbers[n];
    int odd_numbers[n];
    
    printf("\n--- Nhap cac phan tu so nguyen cua mang ---\n");
    for (int i = 0; i < n; i++) {
        printf("Nhap phan tu thu %d: ", i + 1); 
        while (scanf("%d", &arr[i]) != 1) {
            printf("Nhap lieu khong hop le. Vui long nhap lai mot so nguyen: ");
            while (getchar() != '\n'); 
        }
    }

    for (int i = 0; i < n; i++) {
        int current_element = arr[i];
        if (current_element % 2 == 0) {
            even_numbers[count_even] = current_element;
            count_even++;
        } else {
            odd_numbers[count_odd] = current_element;
            count_odd++;
        }
    }
    printf("Cac so chan trong mang la: ");
    print_numbers(even_numbers, count_even);
    printf("\n");
    
    printf("Cac so le trong mang la: ");
    print_numbers(odd_numbers, count_odd);
    printf("\n");
    
    printf("Tong so chan = **%d**\n", count_even);
    printf("Tong so le = **%d**\n", count_odd);
    
    return 0;
}