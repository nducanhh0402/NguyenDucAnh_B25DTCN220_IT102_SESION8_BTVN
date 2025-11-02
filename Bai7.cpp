#include <stdio.h>

int main() {
    int n;
    int i;
    
    do {
        printf("Nhap so luong phan tu cua mang (n): ");
        if (scanf("%d", &n) != 1 || n <= 0) {
            while (getchar() != '\n');
            n = 0;
            printf("Gia tri nhap khong hop le. Vui long nhap mot so nguyen duong.\n");
        }
    } while (n <= 0);

    int arr[n];
    printf("\nBat dau nhap cac phan tu:\n");
    for (i = 0; i < n; i++) {
        int so_vua_nhap;
        
        do {
            printf("Nhap phan tu arr[%d]: ", i);
            
            if (scanf("%d", &so_vua_nhap) != 1) {
                while (getchar() != '\n');
                so_vua_nhap = 0; 
                printf("Loi nhap du lieu. Chi chap nhan so nguyen. Vui long nhap lai.\n");
            }

            else if (so_vua_nhap % 2 == 0) {
                printf("**Phan tu phai la SO LE. Vui long nhap lai!**\n");
            }

        } while (so_vua_nhap % 2 == 0);
        
        arr[i] = so_vua_nhap;
    }
    
    printf("\n--- Mang ban vua nhap (chi chua cac so le) ---\n");
    printf("Mang arr[] = {");
    for (i = 0; i < n; i++) {
        printf("%d%s", arr[i], (i == n - 1) ? "" : ", ");
    }
    printf("}\n");

    return 0;
}
