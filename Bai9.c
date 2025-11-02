#include <stdio.h>

#define MAX_ROWS 100
#define MAX_COLS 100

void input_matrix(int a[MAX_ROWS][MAX_COLS], int *rows, int *cols) {
    printf("Nhap so hang (R): ");
    while (scanf("%d", rows) != 1 || *rows <= 0 || *rows > MAX_ROWS) {
        printf("So hang khong hop le. Vui long nhap lai: ");
        while (getchar() != '\n');
    }

    printf("Nhap so cot (C): ");
    while (scanf("%d", cols) != 1 || *cols <= 0 || *cols > MAX_COLS) {
        printf("So cot khong hop le. Vui long nhap lai: ");
        while (getchar() != '\n');
    }

    printf("\nNhap cac phan tu cua ma tran:\n");
    for (int i = 0; i < *rows; i++) {
        for (int j = 0; j < *cols; j++) {
            printf("A[%d][%d] = ", i + 1, j + 1);
            while (scanf("%d", &a[i][j]) != 1) {
                printf("Gia tri khong hop le. Nhap lai A[%d][%d] = ", i + 1, j + 1);
                while (getchar() != '\n');
            }
        }
    }
}

void print_matrix(int a[MAX_ROWS][MAX_COLS], int rows, int cols) {
    printf("\nMang sau khi nhap la:\n");
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            printf("%d ", a[i][j]);
        }
        printf("\n");
    }
}

void print_boundary(int a[MAX_ROWS][MAX_COLS], int rows, int cols) {
    if (rows <= 0 || cols <= 0) {
        return;
    }

    printf("\nCac phan tu nam tren duong bien la:\n");

    if (rows == 1 && cols == 1) {
        printf("%d\n", a[0][0]);
        return;
    }

    for (int j = 0; j < cols; j++) {
        printf("%d ", a[0][j]);
    }
    printf("\n");

    for (int i = 1; i < rows - 1; i
