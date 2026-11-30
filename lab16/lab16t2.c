#include <stdio.h>
#include <locale.h>
#include <stdlib.h>
#include <time.h>
double* full_elements(double* ptr_array, int size);
double* calc_elements(double* ptr_array, int size);
int put_elements(double* ptr_array, int size);

int main(void) {
	srand(time(NULL));
	setlocale(LC_ALL, ".UTF8");
	double* ptr_array;
	int size;
	puts("Введите размер массива");
	scanf_s("%d", &size);
	ptr_array = (double*)malloc(size * sizeof(double));
	if (ptr_array == NULL) {
		puts("error");
		return -1;
	}
	for (int i=0; i < size; i++) {
		ptr_array[i] = -1.0 + (double)rand() / RAND_MAX * 2.0;
		printf("%.1lf\n ", ptr_array[i]);
	}
	int k;
	printf("Введите число удаляемого элемента\n");
	scanf_s("%d", &k);
	delete_k(ptr_array, size, k);
	for (int i = 0; i < size;i++) {
		printf("%.1lf ", ptr_array[i]);
	}
	free(ptr_array);
}



double* full_elements(double* ptr_array, int n) {
	for (int i = 0; i < n; i++) {
		printf("Введите элемент ");
		scanf_s("%lf", &ptr_array[i]);
	}
	return ptr_array;
}
double* calc_elements(double* ptr_array, int n) {
	for (int i = 0; i < n; i++) {
		if ((int)ptr_array[i] % 2 == 0) {
			ptr_array[i] = 1;
		}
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
int delete_k(double* ptr_arr, int size, int k)
{
	int n = 0;
	for (int i = 0; i < size; i++)
	{
		if ((i + 1) % k != 0)
		{
			ptr_arr[n] = ptr_arr[i];
			n++;
		}
	}
	return n;
}