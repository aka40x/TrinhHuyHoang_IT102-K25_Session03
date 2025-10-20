#include <stdio.h>
#include <math.h>

int main() {
    int number, sum = 0;
    
    // Nhap so nguyen 4 chu so
    printf("Nhap mot so nguyen co 4 chu so: ");
    scanf("%d", &number);
    

    // chu so hang don vi
	int unit = number % 10 ;
	number /= 10 ;
	sum *= 10;
	sum += unit;
	
	// chu so hang chuc
	int dozens = number % 10 ;
	number /= 10;
	sum *= 10;
	sum += dozens;
	
	// chu so hang tram 
	int hundreds = number % 10;
	number /= 10;
	sum *= 10;
	sum += hundreds;
	
	// chu so hang nghin 
	int thousands = number % 10;
	number /= 10;
	sum *= 10;
	sum += thousands;
	sum = unit + dozens + hundreds + thousands ;  
    // In ket qua
    printf("Tong cac chu so cua %d la: %d\n", number, sum);
    
    return 0;
}
