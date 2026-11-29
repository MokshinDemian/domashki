#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

double* full_elements(double *ptr_array, int n) {
	for (int i = 0; i < n; i++) {
		printf("Введите элемент");
		scanf_s("%lf", &ptr_array[i]);
	}
	return ptr_array;
}

int put_elements(double* ptr_array, int n) {
	printf("Элементы массива:\n");
	for (int i = 0; i < n; i++) {
		printf("%.2lf ", ptr_array[i]);
	}
	return n;
	printf("\n");
}

double* calc_elements(double *ptr_array, int n) {
	for (int i = 0; i < n; i++) {
		if ((int)ptr_array[i] % 2 == 0) {
			ptr_array[i] = 1;
		}
	}
	return ptr_array;
}
int main(void) {
	setlocale(LC_ALL, ".UTF8");
	double array[100];
	int size;
	printf("Введите размер массива > ");
	scanf_s("%d", &size);
	full_elements(array, size);
	put_elements(array, size);
	calc_elements(array, size);
	put_elements(array, size);
	return 0;
}