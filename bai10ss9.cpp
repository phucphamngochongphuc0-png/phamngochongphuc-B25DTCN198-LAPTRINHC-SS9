#include <stdio.h>
#include <limits.h> 

int get_frequency(int arr[], int n, int target) {
    int count = 0;
    for (int i = 0; i < n; i++) {
        if (arr[i] == target) {
            count++;
        }
    }
    return count;
}
int main() {
    int arr[] = {1, 5, 2, 3, 23, 5, 1, 2}; 
    int n = sizeof(arr) / sizeof(arr[0]); 
    
    int max_frequency = INT_MIN; 
    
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
       
        int current_frequency = get_frequency(arr, n, arr[i]);
        
      
        if (current_frequency > max_frequency) {
            max_frequency = current_frequency;
        }
    }
    printf("Phan tu(n) co so lan xuat hien nhieu nhat (%d lan) la: ", max_frequency);
    
    bool is_first = true; 
    
 
    for (int i = 0; i < n; i++) {
        int current_element = arr[i];
        bool already_printed = false;
        for (int k = 0; k < i; k++) {
            if (arr[k] == current_element) {
                already_printed = true;
                break;
            }
        }
        
        if (!already_printed) {
            int element_frequency = get_frequency(arr, n, current_element);
            
            if (element_frequency == max_frequency) {
                if (!is_first) {
                    printf(", ");
                }
                printf("**%d**", current_element);
                is_first = false;
            }
        }
    }
    printf("\n");
    return 0;
}