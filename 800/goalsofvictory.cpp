#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    while(t--){
        int n;
        cin >> n;
        ll sum = 0;
        for(int i = 0; i < n - 1; i++){
            ll x;
            cin >> x;
            sum += x;
        }
        cout << -sum << '\n';
    }
    return 0;
}