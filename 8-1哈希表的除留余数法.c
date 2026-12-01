#include <stdio.h>
#define MAXM 100

int main() {
    int table[MAXM];
    int m, n, i, key, d, count = 0;
    scanf("%d%d", &m, &n);
    for (i = 0; i < m; i++)
        table[i] = -1;
    for (i = 0; i < n; i++) {
        scanf("%d", &key);
        d = key % m;
        while (table[d] != -1) {
            count++;
            d = (d + 1) % m;
        }
        table[d] = key;
    }
    printf("%d\n", count);
    return 0;
}
