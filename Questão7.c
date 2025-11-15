#include <stdio.h>

int main() {
    int n, m, t;
    scanf("%d %d %d", &n, &m, &t);

    int M[n][m], S[n][m];

    for(int i=0;i<n;i++)
        for(int j=0;j<m;j++)
            scanf("%d", &M[i][j]);

    for(int i=0;i<n;i++)
        for(int j=0;j<m;j++)
            S[i][j] = (M[i][j] > t) ? 1 : 0;

    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++)
            printf("%d ", S[i][j]);
        printf("\n");
    }
}