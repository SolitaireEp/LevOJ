#include <stdio.h>
#define MAXN 20

int arcs[MAXN][MAXN];
int visited[MAXN];
int n;

void DFS(int v) {
    int i;
    visited[v] = 1;
    printf("%d ", v);
    for (i = 0; i < n; i++)
        if (arcs[v][i] && !visited[i])
            DFS(i);
}

int main() {
    int i, j;
    scanf("%d", &n);
    for (i = 0; i < n; i++) {
        visited[i] = 0;
        for (j = 0; j < n; j++)
            scanf("%d", &arcs[i][j]);
    }
    for (i = 0; i < n; i++)
        if (!visited[i])
            DFS(i);
    printf("\n");
    return 0;
}
