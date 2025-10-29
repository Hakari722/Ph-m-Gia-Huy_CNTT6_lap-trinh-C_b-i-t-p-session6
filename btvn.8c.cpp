#include <stdio.h>

int main() {
    int n, dao = 0, tam;
    printf("Nhap mot so nguyen: ");
    scanf("%d", &n);

    if (n == 0) {
        printf("0\n");
        return 0;
    }
    if (n < 0) {
        printf("- ");
        n = -n;
    }
    tam = n;
    while (tam > 0) {
        dao = dao * 10 + tam % 10;
        tam /= 10;
    }
    while (dao > 0) {
        printf("%d ", dao % 10);
        dao /= 10;
    }
    printf("\n");
    return 0;
}

