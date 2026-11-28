#include <stdio.h>

int main(void) {
    int son = 583;
    printf("Yuzlik xonasi = %d\n", son / 100);
    printf("Onlik xonasi = %d\n", (son / 10) % 10);
    printf("Birlik xonasi = %d\n", son % 10);
    return 0;
}
