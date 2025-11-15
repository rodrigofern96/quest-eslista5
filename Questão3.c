#include <stdio.h>

int main() {
    int n = 10, X[10];
    float Xn[10];
    int min, max;

    for(int i=0;i<n;i++)
        scanf("%d", &X[i]);

    min = max = X[0];
    for(int i=1;i<n;i++){
        if(X[i] < min) min = X[i];
        if(X[i] > max) max = X[i];
    }

    for(int i=0;i<n;i++)
        Xn[i] = (float)(X[i] - min) / (max - min);

    for(int i=0;i<n;i++)
        printf("%.3f ", Xn[i]);
}