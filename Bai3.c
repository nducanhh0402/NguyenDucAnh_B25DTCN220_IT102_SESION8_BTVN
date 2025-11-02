#include <stdio.h>

int main() {
    int numbers[5] = {7, 12, 5, 40, 3}; 
    int size = sizeof(numbers) / sizeof(numbers[0]);
    
    int has_even = 0; 
    
    int i;

    printf("Cac phan tu la so chan trong mang la: ");
    
    for (i = 0; i < size; i++) { 
        if (numbers[i] % 2 == 0) {
            printf("%d ", numbers[i]);
            has_even = 1; 
        }
    }
    
    printf("\n"); 

    if (has_even == 0) {
        printf("Mang khong chua so chan.\n");
    }

    return 0;
}
