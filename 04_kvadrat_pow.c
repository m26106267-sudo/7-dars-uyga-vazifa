#include <stdio.h>
#include <math.h>

int main(void) {
    double x;
    printf("Bitta son kiriting: ");
    scanf("%lf", &x);
    printf("Kvadrati = %.2f\n", pow(x, 2));
    return 0;
}
