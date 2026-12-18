#include <bits/stdc++.h>
using namespace std;
using ll = long long;

ll get_gcd(ll a, ll b) {
    while (b != 0) {
        ll rem = a % b;
        a = b;
        b = rem;
    }
    return a;
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;

        vector<int> arr(n + 1);
        for (int i = 1; i <= n; i++) {
            int val;
            cin >> val;
            arr[val] = i;
        }

        ll g = 0;
        for (int i = 1; i <= n; i++) {
            g = get_gcd(g, llabs(arr[i] - i));
        }

        cout << g << '\n';
    }
    return 0;
}