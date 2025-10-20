#include <stdio.h>
int main() {
    int n;
    int donvi, chuc, tram, nghin;
    int tong;
    printf("Nhap so nguyen co 4 chu so: ");
    scanf("%d", &n);
    donvi = n % 10;
    chuc = (n / 10) % 10;
    tram = (n / 100) % 10;
    nghin = n / 1000;
    tong = donvi + chuc + tram + nghin;
    printf("Tong cac chu so la: %d\n", tong);
    return 0;
}