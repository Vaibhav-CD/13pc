#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        int count = 0;
        int streak = 0;

        for (int i = 0; i < n; i++) {
            ll val;
            cin >> val;
            if (val != 0) {
                streak++;
            } else if (streak > 0) {
                count++;
                streak = 0;
            }
        }

        if (streak > 0) {
            count++;
        }

        cout << min(count, 2) << '\n';
    }

    return 0;
}