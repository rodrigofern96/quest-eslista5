#include <stdio.h>
#include <stdlib.h>

int main() {
    int N;
    scanf("%d", &N);

    int m[N][N], soma = 0;

    for(int i=0;i<N;i++)
        for(int j=0;j<N;j++)
            m[i][j] = rand()%10;

    for(int i=0;i<N;i++)
        soma += m[i][i];

    if(soma % 2 == 0)
        printf("PAR\n");
    else
        printf("IMPAR\n");

    return 0;
}