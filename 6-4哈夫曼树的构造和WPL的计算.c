#include <stdio.h>

#define MAXN 100005

long long heap[MAXN];
int sz = 0;

void swap(long long *a, long long *b) {
    long long t = *a;
    *a = *b;
    *b = t;
}

/* 小根堆：上浮 */
void push(long long x) {
    heap[++sz] = x;
    int i = sz;
    while (i > 1) {
        int p = i / 2;
        if (heap[p] <= heap[i]) break;
        swap(&heap[p], &heap[i]);
        i = p;
    }
}

/* 小根堆：弹出堆顶 */
long long pop(void) {
    long long res = heap[1];
    heap[1] = heap[sz--];

    int i = 1;
    while (1) {
        int l = i * 2;
        int r = l + 1;
        int smallest = i;

        if (l <= sz && heap[l] < heap[smallest]) smallest = l;
        if (r <= sz && heap[r] < heap[smallest]) smallest = r;

        if (smallest == i) break;

        swap(&heap[i], &heap[smallest]);
        i = smallest;
    }
    return res;
}

int main(void) {
    int n;
    scanf("%d", &n);

    for (int i = 0; i < n; i++) {
        long long x;
        scanf("%lld", &x);
        push(x);
    }

    long long wpl = 0;

    /* 每次合并两个最小权值，累加合并后的权值 */
    while (sz > 1) {
        long long a = pop();
        long long b = pop();

        long long sum = a + b;
        wpl += sum;

        push(sum);
    }

    printf("%lld\n", wpl);
    return 0;
}
