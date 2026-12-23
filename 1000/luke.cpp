#include <bits/stdc++.h>
using namespace std;
using ll=long long;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin>>t;
    while(t--){
        ll n,x;
        cin >> n >> x;
        vector<ll> arr(n);
        for(ll i=0;i<n;i++) cin>>arr[i];

        ll mn = arr[0], mx = arr[0];
        ll changes = 0;

        for (ll i = 1; i < n; i++) {
            ll nmn = min(mn, arr[i]);
            ll nmx = max(mx, arr[i]);
            if (nmx - nmn > 2 * x) {
                changes++;
                mn = arr[i];
                mx = arr[i];
            } else {
                mn = nmn;
                mx = nmx;
            }
        }
        cout << changes << '\n';
    }
    return 0;
}