#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include <locale.h>
double* full_elements(double* ptr_array, int n);
double* func(double* ptr_array, int n, int element);

int main(void) {
	setlocale(LC_ALL, ".UFT8");
	double array[100],A;
	int n;
	scanf_s("%d", &n);
	full_elements(array, n);
	printf("Введите число А");
	scanf_s("%d", &A);
	func(array, n, A);

}
double* full_elements(double* ptr_array, int n) {
	for (int i = 0; i < n; i++) {
		printf("Введите элемент ");
		scanf_s("%lf", &ptr_array[i]);
	}
	return ptr_array;
}
double* func(double* ptr_array, int n, int element) {
	double max = 0
	for (int i = 0; i < n; i++) {
		if ((int)ptr_array[i] != element && abs(int)(ptr_array[i]) > max) {
			max = ptr_array[i];
		}
	}
	return max;
}
