#include <bits/stdc++.h>
using namespace std;

int main() {
    int n, w;
    cin >> n >> w;

    vector<int> a(n), b(n);

    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }

    for (int i = 0; i < n; i++) {
        cin >> b[i];
    }

    vector<vector<int>> d(n + 1, vector<int>(w + 1, 0));

    for (int i = 1; i <= n; i++) {
        for (int j = 0; j <= w; j++) {
            d[i][j] = d[i - 1][j];

            if (a[i - 1] <= j) {
                d[i][j] = max(d[i][j],
                    b[i - 1] + d[i - 1][j - a[i - 1]]);
            }
        }
    }

    cout << d[n][w];

    return 0;
}