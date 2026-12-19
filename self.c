/*Леднёв Алексей Алексеевич
ПИ 1-1
Самостоятельная работа*/

#include <stdio.h>

int min_max(const int a[], int n, int *lo, int *hi) {
    if (n <= 0) return 0;
    int low = a[0], high = a[0];
    for (int i = 1; i < n; i++) {
        if (a[i] < low) low = a[i];
        if (a[i] > high) high = a[i];
    }
    *lo = low;
    *hi = high;
    return 1;
}

int main(void) {
    int a[] = {4, -2, 7};
    int sizes[] = {3, 1, 0};
    for (int i = 0; i < 3; i++) {
        int lo = 99, hi = 99;
        int ok = min_max(a, sizes[i], &lo, &hi);
        if (ok) {
            printf("n=%d: success lo=%d hi=%d\n", sizes[i], lo, hi);
        } else {
            printf("n=%d: failure lo=%d hi=%d\n", sizes[i], lo, hi);
        }
    }
    return 0;
}
