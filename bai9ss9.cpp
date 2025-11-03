#include <stdio.h>
#include <limits.h>
int main() {
    int arr[] = {1, 5, 2, 3, 23, 5, 1, 2, 5}; 
    int n = sizeof(arr) / sizeof(arr[0]); 
    int max_frequency = INT_MIN; 
    int result_element = -1;     
    
    printf("--- MANG DA CHO ---\n");
    printf("[ ");
    for (int i = 0; i < n; i++) {
        printf("%d", arr[i]);
        if (i < n - 1) {
            printf(", ");
        }
    }
    printf(" ]\n");
    
    for (int i = 0; i < n; i++) {
        int current_element = arr[i];
        int current_frequency = 0;
        
        for (int j = 0; j < n; j++) {
            if (arr[j] == current_element) {
                current_frequency++;
            }
        }
        if (current_frequency > max_frequency) {
            
            max_frequency = current_frequency;
            result_element = current_element;
        } 
    }
    printf("Phan tu co so lan xuat hien nhieu nhat la: **%d**\n", result_element);
    printf("So lan xuat hien: **%d** lan\n", max_frequency);
    return 0;
}