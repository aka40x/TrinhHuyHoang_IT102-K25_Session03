#include <stdio.h>
#include <math.h>

int main() {
    int a, b;
    float S;
    
    // Nhap hai so nguyen duong a va b
	printf("Nhap so nguyen duong a: ");
    scanf("%d", &a);
    printf("Nhap so nguyen duong b: ");
    scanf("%d", &b);
    
    // Tinh gia tri bieu thuc
    S = (sqrt(pow(a,2) + pow(b,2))) / (a + b) + (sqrt(a) + sqrt(b)) / (a * b);
    
    // In ket qua
    printf("Gia tri cua bieu thuc S = %.2f\n", S);
    
    return 0;
}
