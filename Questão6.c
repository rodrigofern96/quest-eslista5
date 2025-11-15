#include <stdio.h>

float mse(float a[], float b[], int n) {
    float s = 0;
    for(int i=0;i<n;i++){
        float d = a[i] - b[i];
        s += d*d;
    }
    return s / n;
}

int main() {
    int n = 5;
    float A[5] = {1, 2, 3, 4, 5};
    float B[5] = {2, 2, 4, 4, 6};

    float r = mse(A, B, n);
    printf("%f\n", r);
}