#include <stdio.h>
#include <math.h>

int main() {
    float Math, Literature, English; // diem 3 mon hoc
    float Sum, Average; // tong diem và diem trung binh
    
    // Nhap diem 3 mon
    printf("Nhap diem Toan: ");
    scanf("%f", &Math);
    
    printf("Nhap diem Van: ");
    scanf("%f", &Literature);
    
    printf("Nhap diem Anh: ");
    scanf("%f", &English);
    
    // Tinh tong diem và diem trung binh
    Sum = Math + Literature + English;
    Average = Sum / 3;
    
    // In ket qua voi 2 chu so thap phan
    printf("Tong diem: %.2f\n", Sum);
    printf("Diem trung binh: %.2f\n", Average);
    
    return 0;
}
