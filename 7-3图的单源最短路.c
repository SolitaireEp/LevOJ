#include <stdio.h>

#define MAXN 1005
#define INF 0x3f3f3f3f

int graph[MAXN][MAXN];
int dist[MAXN];
int visited[MAXN];

int main(void) {
    int n, m;
    if (scanf("%d %d", &n, &m) != 2) {
        return 0;
    }

    for (int i = 0; i < n; i++) {
        dist[i] = INF;
        visited[i] = 0;
        for (int j = 0; j < n; j++) {
            graph[i][j] = (i == j) ? 0 : INF;
        }
    }

    for (int i = 0; i < m; i++) {
        int u, v, w;
        scanf("%d %d %d", &u, &v, &w);
        if (w < graph[u][v]) {
            graph[u][v] = w;
        }
    }

    dist[0] = 0;

    for (int iter = 0; iter < n; iter++) {
        int u = -1;
        int min_dist = INF;

        for (int i = 0; i < n; i++) {
            if (!visited[i] && dist[i] < min_dist) {
                min_dist = dist[i];
                u = i;
            }
        }

        if (u == -1 || min_dist == INF) {
            break;
        }

        visited[u] = 1;

        for (int v = 0; v < n; v++) {
            if (!visited[v] && graph[u][v] != INF) {
                if (dist[u] + graph[u][v] < dist[v]) {
                    dist[v] = dist[u] + graph[u][v];
                }
            }
        }
    }

    for (int i = 0; i < n; i++) {
        if (i > 0) {
            printf(" ");
        }
        if (dist[i] == INF) {
            printf("-1");
        }
        else {
            printf("%d", dist[i]);
        }
    }
    printf("\n");

    return 0;
}
