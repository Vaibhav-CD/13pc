#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) {
        ll n;
        cin >> n;

        ll i = 1;
        while (n % i == 0) {
            i++;
        }
        cout << i - 1 << '\n';
    }
    return 0;
}