#include <stdio.h>
#include <stdlib.h>
#include <locale.h>
#include <time.h>
double random(double* b,int a) {
	for (int i = 0; i < a; i++) {
		b[i] = -10.0 + (double)rand() / RAND_MAX * 20;
	}
}

int maxim(int a, int b, int c)
{
	int max = a;
	if (b > max) {
		max = b;
	}
	if (c > max) {
		max = c;
	}
	return max;
}

double minim(double a, double b, double c){
	double mix = a;
	if (b < mix) {
		mix = b;
	}
	if (c < mix) {
		mix = c;
	}
	return mix;
	}

int main() {
	setlocale(LC_ALL, ".UTF8");
	srand(time(NULL));
	int a, b, c;
	double *A,*B,*C,*D;
	a = 10 + rand() % 41;
	b = 10 + rand() % 41;
	c = 10 + rand() % 41;
	A = (double*)malloc(a * sizeof(double));
	if (A == NULL) {
		puts("error");
		return -1;
	}
	B = (double*)malloc(b * sizeof(double));
	if (B == NULL) {
		puts("error");
		return -1;
	}
	C = (double*)malloc(c * sizeof(double));
	if (C == NULL) {
		puts("error");
		return -1;
	}
	random(A, a);
	for (int i=0; i < a; i++) {
		printf("%.2lf ", A[i]);
	}
	printf("\n");
	random(B, b);
	for (int i = 0; i < b; i++) {
		printf("%.2lf ", B[i]);
	}
	printf("\n");
	random(C, c);
	for (int i = 0; i < c; i++) {
		printf("%.2lf ", C[i]);
	}
	printf("\n");
	int d = maxim(a, b, c);
	D = (double*)malloc(d * sizeof(double));
	if (D == NULL) {
		puts("error");
		return -1;
	}
	for (int i = 0;i < d;i++) {
		D[i] = minim(A[i], B[i], C[i]);
	}

	for (int i = 0; i < d; i++) {
		printf("%.2lf ", D[i]);
	}
	printf("\n");
}
