#include <stdio.h>

int main(void) {
    double a, b;
    printf("Ikkita son kiriting: ");
    scanf("%lf %lf", &a, &b);
    printf("Yig'indi = %.2f\n", a + b);
    printf("Ayirma = %.2f\n", a - b);
    printf("Kupaytma = %.2f\n", a * b);
    if (b != 0) {
        printf("Bulinma = %.2f\n", a / b);
    } else {
        printf("Nolga bulish mumkin emas.\n");
    }
    return 0;
}
