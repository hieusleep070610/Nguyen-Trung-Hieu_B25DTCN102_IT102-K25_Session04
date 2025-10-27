#include <stdio.h>

int main() {
    int a, b, c, swap;
    printf("Nhap so a: ");
    scanf("%d", &a);
    printf("Nhap so b: ");
    scanf("%d", &b);
    printf("Nhap so c: ");
    scanf("%d", &c);
    if (a > b) {
        swap = a;
        a = b;
        b = swap;
    }
	if (a > c) {
        swap = a;
        a = c;
        c = swap;
    }
    if (b > c) {
        swap = b;
        b = c;
        c = swap;
    }
    printf("Thu tu tang dan: %d, %d, %d\n", a, b, c);

    return 0;
}

