#include <stdio.h>

int main() {
    int rows, cols;
    int i, j;

    do {
        printf("Nhap so hang (rows) cua ma tran: ");
        if (scanf("%d", &rows) != 1 || rows <= 0) {
            while (getchar() != '\n');
            rows = 0;
            printf("Gia tri nhap khong hop le. Vui long nhap mot so nguyen duong.\n");
        }
    } while (rows <= 0);

    do {
        printf("Nhap so cot (cols) cua ma tran: ");
        if (scanf("%d", &cols) != 1 || cols <= 0) {
            while (getchar() != '\n');
            cols = 0;
            printf("Gia tri nhap khong hop le. Vui long nhap mot so nguyen duong.\n");
        }
    } while (cols <= 0);

    int arr[rows][cols];

    printf("\nBat dau nhap cac phan tu vao ma tran:\n");
    for (i = 0; i < rows; i++) {
        for (j = 0; j < cols; j++) {
            printf("Nhap phan tu arr[%d][%d]: ", i, j);
            while (scanf("%d", &arr[i][j]) != 1) {
                while (getchar() != '\n');
                printf("Loi nhap lieu. Vui long nhap lai so nguyen cho arr[%d][%d]: ", i, j);
            }
        }
    }

    printf("\n--- Ma tran vua nhap ---\n");
    for (i = 0; i < rows; i++) {
        for (j = 0; j < cols;
