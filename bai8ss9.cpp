#include <stdio.h>
#include <stdbool.h>
#include <math.h> 
bool isPrime(int n) {
    if (n <= 1) {
        return false;
    }
    for (int i = 2; i <= sqrt(n); i++) {
        if (n % i == 0) {
            return false;
        }
    }
    return true;
}

int main() {
    int n;         
    long long sum_prime = 0; 
    int count_prime = 0;    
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
    
    int prime_numbers[n]; 
    for (int i = 0; i < n; i++) {
        printf("Nhap phan tu thu %d: ", i + 1); 
        while (scanf("%d", &arr[i]) != 1) {
            printf("Nhap lieu khong hop le. Vui long nhap lai mot so nguyen: ");
            while (getchar() != '\n'); 
        }
    }
    for (int i = 0; i < n; i++) {
       
        if (isPrime(arr[i])) {
            
            sum_prime += arr[i];
            prime_numbers[count_prime] = arr[i];
            count_prime++;
        }
    }
    printf("Cac so nguyen to trong mang la: ");
    printf("[ ");
    for (int i = 0; i < count_prime; i++) {
        printf("%d", prime_numbers[i]);
        if (i < count_prime - 1) {
            printf(", ");
        }
    }
    printf(" ]\n");
    printf("Tong tat ca cac so nguyen to = **%lld**\n", sum_prime);
    
    return 0;
}