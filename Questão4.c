#include <stdio.h>
#include <stdlib.h>

void soma(float v[], int n, float *s) {
    *s = 0;
    for (int i = 0; i < n; i++)
        *s += v[i];
}

int main() {
    float v[10], s;
    for (int i = 0; i < 10; i++)
        v[i] = (float)rand() / RAND_MAX;

    soma(v, 10, &s);

    printf("%f\n", s);
    return 0;
}