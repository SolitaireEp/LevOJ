#include <iostream>
#include <vector>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, q;
    cin >> n >> q;

    vector<int> a(n + 1);
    for (int i = 1; i <= n; ++i) {
        cin >> a[i];
    }

    while (q--) {
        int i;
        cin >> i;
        int parent = 0, left = 0, right = 0;
        if (i > 1) {
            parent = a[i / 2];
        }
        if (2 * i <= n) {
            left = a[2 * i];
        }
        if (2 * i + 1 <= n) {
            right = a[2 * i + 1];
        }
        cout << parent << ' ' << left << ' ' << right << '\n';
    }
    return 0;
}
