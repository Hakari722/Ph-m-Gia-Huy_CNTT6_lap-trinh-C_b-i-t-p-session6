#include <stdio.h>

int main() {
	int N, i, tong = 0;
	printf("nhap vao mot so nguyen N:");
	scanf("%d", &N);
	if (N<=0){
		printf("vui long nhap mot so nguyen duong!");
		return 0;
	}
	for (i = 1; i <= N; i++) {
		tong += i;
	}
	printf("Tong = %d\n", tong);
	return 0;
	
	
}
