#include <stdio.h>

#define MAXM 20005

int table[MAXM];
int occupied[MAXM];

int main(void) {
    int m, n;
    if (scanf("%d %d", &m, &n) != 2) {
        return 0;
    }

    for (int i = 0; i < m; i++) {
        table[i] = 0;
        occupied[i] = 0;
    }

    for (int k = 0; k < n; k++) {
        int key;
        scanf("%d", &key);

        int base = key % m;
        int pos = base;
        int i = 1;

        while (occupied[pos]) {
            long long offset = 1LL * i * i;
            pos = (int)((base + offset) % m);
            i++;
        }

        table[pos] = key;
        occupied[pos] = 1;
    }

    for (int i = 0; i < m; i++) {
        if (i > 0) {
            printf(" ");
        }
        printf("%d", occupied[i] ? table[i] : 0);
    }
    printf("\n");

    return 0;
}
