#include <stdio.h>

int main(void) {
    int a, b;
    printf("Ikkita son kiriting: ");
    scanf("%d %d", &a, &b);
    printf("Ayirma = %d\n", a - b);
    printf("Kupaytma = %d\n", a * b);
    return 0;
}
