#include <stdio.h>
#include <math.h>

int is_prime(int n) {
    if (n <= 1) {
        return 0; 
    }
    if (n == 2) {
        return 1;
    }
    if (n % 2 == 0) {
        return 0;
    }
    int i;
    for (i = 3; i <= sqrt(n); i += 2) {
        if (n % i == 0) {
            return 0; 
        }
    }
    return 1; 
}

int main() {
    int n;
    int i;

    do {
        printf("Enter length of arr: ");
        if (scanf("%d", &n) != 1 || n <= 0) {
            while (getchar() != '\n');
            n = 0;
            printf("Invalid input. Please enter a positive integer.\n");
        }
    } while (n <= 0);

    int arr[n];

    for (i = 0; i < n; i++) {
        printf("arr[%d] = ", i);
        while (scanf("%d", &arr[i]) != 1) {
            while (getchar() != '\n');
            printf("Invalid input. Please enter an integer for arr[%d]: ", i);
        }
    }

    printf("\nMang sau khi nhap la:");
    for (i = 0; i < n; i++) {
        printf(" %d", arr[i]);
    }
    printf("\n");

    printf("Cac so nguyen to trong mang la:");
    int found_prime = 0;
    for (i = 0; i < n; i++) {
        if (is_prime(arr[i])) {
            printf(" %d", arr[i]);
            found_prime = 1;
        }
    }

    if (!found_prime) {
        printf(" Khong co so nguyen to nao.");
    }
    printf("\n");

    return 0;
}
