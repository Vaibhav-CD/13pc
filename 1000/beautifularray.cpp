#include <bits/stdc++.h>
using namespace std;
using ll= long long;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin>>t;
    while(t--){
        ll n,k,b,s;
        cin>>n>>k>>b>>s;

        if(s<(k*b) || s>((k*b)+n*(k-1))){
            cout << -1 <<'\n';
            continue;
        }
        vector<ll> arr(n,0);
        ll rem= s-(k*b);
        arr[0]=k*b;
        for(ll i=0;i<n;i++){
            ll add=min(rem,k-1);
            arr[i]+=add;
            rem-=add;
        }

        for (ll i = 0; i < n; i++) {
            cout << arr[i] << (i + 1 == n ? '\n' : ' ');
        }
    }
    return 0;
}