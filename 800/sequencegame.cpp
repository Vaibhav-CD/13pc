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

        vector<ll> ans;
        ans.reserve(2 * n);

        ans.push_back(arr[0]);
        ll tail = arr[0];

        for (int i = 1; i < n; ++i) {
            if (arr[i] >= tail) {
                ans.push_back(arr[i]);
            } else {
                ans.push_back(arr[i]);
                ans.push_back(arr[i]);
            }
            tail = arr[i];
        }

        cout << ans.size() << '\n';
        for (size_t i = 0; i < ans.size(); ++i) {
            if (i > 0) cout << ' ';
            cout << ans[i];
        }
        cout << '\n';
    }
}