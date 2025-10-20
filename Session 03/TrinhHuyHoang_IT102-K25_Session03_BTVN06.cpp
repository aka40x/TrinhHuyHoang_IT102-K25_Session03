#include <stdio.h>
#include <math.h>

int main() {
    float bottom, height; // canh day và chieu cao
    float Area; // dien tich tam giac
    
    // Nhap do dai canh day
    printf("Nhap do dai canh day: ");
    scanf("%f", &bottom);
    
    // Nhap chieu cao
    printf("Nhap chieu cao: ");
    scanf("%f", &height);
    
    // Tinh dien tich tam giac = (canh day * chieu cao) / 2
    Area = (bottom * height) / 2;
    
    // In ket qua voi 2 chu so thap phan
    printf("Dien tich tam giac la: %.2f\n", Area);
    
    return 0;
}
