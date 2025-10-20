#include <stdio.h>
#include <math.h>

int main(){
	float celcius;
	float fahrenheit;
// Nhap du lieu tu nguoi dung
	printf("Nhiet do theo do Celcius: ");
	scanf("%f", &celcius);
// Doi Celcius thanh Fahrenheit
	fahrenheit = (celcius * 9 / 5)+32;
// Xuat du lieu
	printf("Nhiet do theo do Fahrenheit: %f", fahrenheit);
	return 0;
}
