#include <stdio.h>
int tinhGiaiThua(int n) {
    int ketQua = 1;
    for (int i = 1; i <= n; i++) {
        ketQua *= i;
    }
    return ketQua;
}
int main() {
    int so = 6;
    printf("Giai thua cua %d la: %d\n", so, tinhGiaiThua(so));
    return 0;
}