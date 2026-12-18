#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin>>t;
    while(t--){
        int n,x;
        cin>>n>>x;
        vector<ll> a(n);
        for (ll&v: a) cin>>v;

        ll ans=a[0];

        for(int i=1;i<n;i++){
            ans=max(ans,a[i]-a[i-1]);
        }
        ans=max(ans,2*(x-a[n-1]));
        cout << ans<< endl;
    }
    return 0;
}