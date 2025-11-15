#include <stdio.h>

int main() {
    int v[10];
    int *p = NULL;

    for (int i = 0; i < 10; i++)
        scanf("%d", &v[i]);

    for (int i = 0; i < 10; i++) {
        if (v[i] % 2 == 0) {
            p = &v[i];
            break;
        }
    }

    if (p == NULL)
        printf("Nenhum numero par encontrado\n");
    else
        printf("%p\n", (void*)p);

    return 0;
}