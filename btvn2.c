#include <stdio.h>

int main() {
	int N, i;
	do {
		printf("nhap mot so nguyen tu 1 den 10");
		scanf("%d", &N);
		if (N < 1 || N > 10){
			printf("loi! vui long nhap so nguyen tu 1 den 10");
			return 0;
		}
	}while (N < 1 || N >10);
	printf("bang cuu chuong cua %d\n", N);
	for (i = 1; i <= 10; i++){
		printf("%d x %d =%d\n", N, i, N * i);
	}
	return 0;
}
