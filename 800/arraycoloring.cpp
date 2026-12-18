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
        int odd_cnt = 0;
        for (auto& s : arr) {
            cin >> s;
            if (s & 1) ++odd_cnt;
        }

        cout << (odd_cnt % 2 == 1 ? "NO\n" : "YES\n");
    }
}