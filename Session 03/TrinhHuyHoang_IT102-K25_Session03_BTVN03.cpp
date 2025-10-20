#include <stdio.h>
#include <math.h>

int main() {
    float r; // bán kính
    float Perimeter, Area; // chu vi và dien tích
    
    // Nh?p bán kính
    printf("Nhap ban kinh hinh tron: ");
    scanf("%f", &r);
    
    // Tính chu vi và dien tích
    Perimeter = 2 * M_PI * r;
    Area = M_PI * pow(r,2);
    
    // ket qua
    printf("Chu vi hinh tron la: %.2f\n", Perimeter);
    printf("Dien tich hinh tron la: %.2f\n", Area);
    
    return 0;
}
