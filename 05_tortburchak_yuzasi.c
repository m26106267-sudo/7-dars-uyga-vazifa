#include <stdio.h>

int main(void) {
    double eni, boyi;
    printf("Eni va buyini kiriting: ");
    scanf("%lf %lf", &eni, &boyi);
    printf("Yuzasi = %.2f\n", eni * boyi);
    return 0;
}
