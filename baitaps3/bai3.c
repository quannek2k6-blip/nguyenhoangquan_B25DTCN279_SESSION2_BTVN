#include <stdio.h> 
#include <math.h>

int main() {
    float r, chuvi, dientich;
    printf("Nhập bán kính hình tròn: ");
    scanf("%f", &r);
    chuvi = 2 * M_PI * r;
    dientich = M_PI * pow(r, 2);
    printf("Chu vi hình tròn: %.2f\n", chuvi);
    printf("Diện tích hình tròn: %.2f\n", dientich);

    return 0;
}