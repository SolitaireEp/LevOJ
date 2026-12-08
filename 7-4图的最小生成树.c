#include <stdio.h>
#include <stdlib.h>

#define MAXN 100005
#define MAXM 200005

typedef struct {
    int u;
    int v;
    int w;
} Edge;

Edge edges[MAXM];
int parent[MAXN];
int sz[MAXN];

int cmp_edge(const void* a, const void* b) {
    const Edge* ea = (const Edge*)a;
    const Edge* eb = (const Edge*)b;
    if (ea->w < eb->w) {
        return -1;
    }
    if (ea->w > eb->w) {
        return 1;
    }
    return 0;
}

int find_set(int x) {
    if (parent[x] != x) {
        parent[x] = find_set(parent[x]);
    }
    return parent[x];
}

int unite_set(int a, int b) {
    int ra = find_set(a);
    int rb = find_set(b);
    if (ra == rb) {
        return 0;
    }
    if (sz[ra] < sz[rb]) {
        int tmp = ra;
        ra = rb;
        rb = tmp;
    }
    parent[rb] = ra;
    sz[ra] += sz[rb];
    return 1;
}

int main(void) {
    int n, m;
    if (scanf("%d %d", &n, &m) != 2) {
        return 0;
    }

    for (int i = 0; i < n; i++) {
        parent[i] = i;
        sz[i] = 1;
    }

    for (int i = 0; i < m; i++) {
        scanf("%d %d %d", &edges[i].u, &edges[i].v, &edges[i].w);
    }

    qsort(edges, (size_t)m, sizeof(Edge), cmp_edge);

    long long mst_weight = 0;
    int edges_used = 0;

    for (int i = 0; i < m; i++) {
        if (unite_set(edges[i].u, edges[i].v)) {
            mst_weight += edges[i].w;
            edges_used++;
            if (edges_used == n - 1) {
                break;
            }
        }
    }

    printf("%lld\n", mst_weight);
    return 0;
}
