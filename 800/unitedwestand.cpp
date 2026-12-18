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
        vector<ll> arr(n);
        for (auto& s : arr) cin >> s;

        ll mn = *min_element(arr.begin(), arr.end());
        vector<ll> b, c;

        for (ll x : arr) {
            if (x == mn) {
                b.push_back(x);
            } else {
                c.push_back(x);
            }
        }

        if (b.empty() || c.empty()) {
            cout << -1 << '\n';
            continue;
        }

        cout << b.size() << ' ' << c.size() << '\n';
        for (size_t i = 0; i < b.size(); ++i) {
            if (i > 0) cout << ' ';
            cout << b[i];
        }
        cout << '\n';

        for (size_t i = 0; i < c.size(); ++i) {
            if (i > 0) cout << ' ';
            cout << c[i];
        }
        cout << '\n';
    }
}