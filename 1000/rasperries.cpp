#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) {
        int n, k;
        cin >> n >> k;

        int ans = INT_MAX;
        int evens = 0;

        for (int i = 0; i < n; i++) {
            int val;
            cin >> val;

            if (val % 2 == 0) {
                evens++;
            }

            int ops = (val % k == 0) ? 0 : (k - (val % k));
            ans = min(ans, ops);
        }

        if (k == 4) {
            int two_evens_ops = max(0, 2 - evens);
            ans = min(ans, two_evens_ops);
        }

        cout << ans << '\n';
    }

    return 0;
}