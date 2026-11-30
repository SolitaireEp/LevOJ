#include <stdio.h>
#include <stdlib.h>

#define MAXN 100005

int pre[MAXN], inord[MAXN], pos[MAXN];

typedef struct {
    int pl, pr;
    int il, ir;
    int state;
    int k;
} Frame;

Frame stk[2 * MAXN];

int main(void) {
    int n;
    scanf("%d", &n);
    for (int i = 0; i < n; i++) scanf("%d", &pre[i]);
    for (int i = 0; i < n; i++) {
        scanf("%d", &inord[i]);
        pos[inord[i]] = i;
    }

    int sp = 0;
    stk[sp++] = (Frame){ 0, n - 1, 0, n - 1, 0, 0 };

    int first = 1;

    while (sp > 0) {
        Frame* f = &stk[sp - 1];

        if (f->pl > f->pr) {
            sp--;
            continue;
        }

        if (f->state == 0) {
            int root = pre[f->pl];
            int k = pos[root];
            f->k = k;
            f->state = 1;
            int leftSize = k - f->il;
            stk[sp++] = (Frame){ f->pl + 1, f->pl + leftSize,
                                f->il, k - 1, 0, 0 };
        }
        else if (f->state == 1) {
            f->state = 2;
            int leftSize = f->k - f->il;
            stk[sp++] = (Frame){ f->pl + leftSize + 1, f->pr,
                                f->k + 1, f->ir, 0, 0 };
        }
        else {
            if (!first) printf(" ");
            printf("%d", pre[f->pl]);
            first = 0;
            sp--;
        }
    }
    printf("\n");
    return 0;
}
