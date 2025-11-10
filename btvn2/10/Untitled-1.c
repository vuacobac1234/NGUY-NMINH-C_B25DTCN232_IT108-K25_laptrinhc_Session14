#include <stdio.h>
#include <stdbool.h>

#define MAX 100

int arr[MAX];
int n = 0;

void nhapMang() {
    printf("Nhap so phan tu: ");
    scanf("%d", &n);
    if (n > MAX) n = MAX;
    for (int i = 0; i < n; i++) {
        printf("arr[%d] = ", i);
        scanf("%d", &arr[i]);
    }
}

void inMang() {
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
}

void themPhanTu() {
    int x, vt;
    if (n >= MAX) return;
    printf("Nhap gia tri can them: ");
    scanf("%d", &x);
    printf("Nhap vi tri chen: ");
    scanf("%d", &vt);
    if (vt < 0 || vt > n) return;
    for (int i = n; i > vt; i--) {
        arr[i] = arr[i - 1];
    }
    arr[vt] = x;
    n++;
}

void suaPhanTu() {
    int vt, x;
    printf("Nhap vi tri can sua: ");
    scanf("%d", &vt);
    if (vt < 0 || vt >= n) return;
    printf("Nhap gia tri moi: ");
    scanf("%d", &x);
    arr[vt] = x;
}

void xoaPhanTu() {
    int vt;
    printf("Nhap vi tri can xoa: ");
    scanf("%d", &vt);
    if (vt < 0 || vt >= n) return;
    for (int i = vt; i < n - 1; i++) {
        arr[i] = arr[i + 1];
    }
    n--;
}

void sapXepGiamDan() {
    for (int i = 0; i < n - 1; i++) {
        for (int j = i + 1; j < n; j++) {
            if (arr[i] < arr[j]) {
                int tmp = arr[i];
                arr[i] = arr[j];
                arr[j] = tmp;
            }
        }
    }
}

void sapXepTangDan() {
    for (int i = 0; i < n - 1; i++) {
        for (int j = i + 1; j < n; j++) {
            if (arr[i] > arr[j]) {
                int tmp = arr[i];
                arr[i] = arr[j];
                arr[j] = tmp;
            }
        }
    }
}

void timKiemTuyenTinh() {
    int x;
    printf("Nhap gia tri can tim: ");
    scanf("%d", &x);
    for (int i = 0; i < n; i++) {
        if (arr[i] == x) {
            printf("Tim thay tai vi tri %d\n", i);
        }
    }
}

void timKiemNhiPhan() {
    int x;
    printf("Nhap gia tri can tim: ");
    scanf("%d", &x);
    int left = 0, right = n - 1;
    while (left <= right) {
        int mid = (left + right) / 2;
        if (arr[mid] == x) {
            printf("Tim thay tai vi tri %d\n", mid);
            return;
        } else if (arr[mid] < x) {
            left = mid + 1;
        } else {
            right = mid - 1;
        }
    }
    printf("Khong tim thay.\n");
}

void menu() {
    int chon;
    do {
        printf("\n***************MENU***************\n");
        printf("*1. Nhap mang                    *\n");
        printf("*2. In mang                      *\n");
        printf("*3. Them phan tu                 *\n");
        printf("*4. Sua phan tu                  *\n");
        printf("*5. Xoa phan tu                  *\n");
        printf("*6. Sap xep                      *\n");
        printf("*7. Tim kiem                     *\n");
        printf("*8. Thoat                        *\n");
        printf("**********************************\n");
        printf("Chon: ");
        scanf("%d", &chon);

        switch (chon) {
            case 1: nhapMang(); break;
            case 2: inMang(); break;
            case 3: themPhanTu(); break;
            case 4: suaPhanTu(); break;
            case 5: xoaPhanTu(); break;
            case 6: {
                char sub;
                printf("a. Giam dan\nb. Tang dan\nChon: ");
                scanf(" %c", &sub);
                if (sub == 'a') sapXepGiamDan();
                else if (sub == 'b') sapXepTangDan();
                break;
            }
            case 7: {
                char sub;
                printf("a. Tuyen tinh\nb. Nhi phan\nChon: ");
                scanf(" %c", &sub);
                if (sub == 'a') timKiemTuyenTinh();
                else if (sub == 'b') timKiemNhiPhan();
                break;
            }
        }
    } while (chon != 8);
}

int main() {
    menu();
    return 0;
}