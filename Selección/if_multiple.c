#include<stdio.h>

int main() {
	float a,b,c,d;
	printf("Ingresa los 4 numeros\n");
	scanf("%f %f %f %f", &a, &b, &c, &d);	
	if (a>b && a>c && a>d) {
		printf("%f\n", a);
	} else if (b>a && b>c && b>d) {
		printf("%f\n", b);
	} else if (c>a && c>b && c>d) {
		printf("%f\n", c);
	} else if (d>a && d>b && d>c) {
		printf("%f\n", d);	
	}
	return 0;
}

