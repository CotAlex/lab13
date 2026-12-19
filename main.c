/*Леднёв Алексей Алексеевич
ПИ 1-1*/

#include <stdio.h>

int divide(int a, int b, int *q, int *r) {
    if (b == 0) return 0;
    *q = a / b;
    *r = a % b;
    return 1;
}

int main(void) {
    int a, b, q, r;
    printf("Enter a b (-1000..1000): ");
    if (scanf("%d %d", &a, &b) != 2) {
        printf("Input error\n");
        return 1;
    }
    if (a < -1000 || a > 1000 ||
        b < -1000 || b > 1000) {
        printf("Range error\n");
        return 1;
    }
    if (divide(a, b, &q, &r)) {
        printf("q=%d r=%d\n", q, r);
    } else {
        printf("Zero divisor\n");
    }
    return 0;
}
