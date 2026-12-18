#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;

        int ans = 0;
        for (int p = 1; p <= n; p *= 10) {
            ans += min(9, n / p);
        }
        cout << ans << '\n';
    }
    return 0;
}