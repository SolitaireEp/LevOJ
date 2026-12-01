#include <stdio.h>

int main(void) {
    int n;
    scanf("%d", &n);

    int arcs[20][20];
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            scanf("%d", &arcs[i][j]);
        }
    }

    int visited[20] = { 0 };
    int queue[20];
    int head = 0, tail = 0;
    int first = 1;

    for (int start = 0; start < n; start++) {
        if (visited[start]) continue;

        visited[start] = 1;
        queue[tail++] = start;

        while (head < tail) {
            int u = queue[head++];

            if (!first) printf(" ");
            printf("%d", u);
            first = 0;

            for (int v = 0; v < n; v++) {
                if (arcs[u][v] == 1 && !visited[v]) {
                    visited[v] = 1;
                    queue[tail++] = v;
                }
            }
        }
    }

    printf("\n");
    return 0;
}
