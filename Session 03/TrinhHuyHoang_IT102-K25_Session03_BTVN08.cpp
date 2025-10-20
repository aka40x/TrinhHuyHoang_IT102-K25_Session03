#include <stdio.h>
#include<math.h>
int main(){
	int number = 0;
	int result = 0;
	
	// Nhap so nguyen 4 chu so
    printf("Nhap mot so nguyen co 4 chu so: ");
    scanf("%d", &number);
	
	// chu so hang don vi
	int unit = number % 10 ;
	number /= 10 ;
	result *= 10;
	result += unit;
	
	// chu so hang chuc
	int dozens = number % 10 ;
	number /= 10;
	result *= 10;
	result += dozens;
	
	// chu so hang tram 
	int hundreds = number % 10;
	number /= 10;
	result *= 10;
	result += hundreds;
	
	// chu so hang nghin 
	int thousands = number % 10;
	number /= 10;
	result *= 10;
	result += thousands;
	
	printf("result: %d",result);
	return 0;
}
