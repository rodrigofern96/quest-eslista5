#include <stdio.h>

void acha(int v[], int *p[]) {
    p[0] = NULL;
    p[1] = NULL;

    for (int i = 0; i < 10; i++)
        if (v[i] % 2 == 0) {
            p[0] = &v[i];
            break;
        }

    for (int i = 9; i >= 0; i--)
        if (v[i] % 2 == 0) {
            p[1] = &v[i];
            break;
        }
}

int main() {
    int v[10], *p[2];

    for (int i = 0; i < 10; i++)
        scanf("%d", &v[i]);

    acha(v, p);

    if (p[0] == NULL)
        printf("Nenhum par\n");
    else {
        printf("%p\n", (void*)p[0]);
        printf("%p\n", (void*)p[1]);
    }
}