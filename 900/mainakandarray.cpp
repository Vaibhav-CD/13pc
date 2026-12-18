#include <bits/stdc++.h>
using namespace std;
using ll=long long;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        vector<ll> arr(n);
        for(auto&x: arr) cin>>x;

    
        if(n==1){
            cout << 0 <<'\n';
            continue;
        }

        ll ans=arr[n-1]-arr[0];

        for(int i=1;i<n;i++){
            ans=max(ans,arr[i]-arr[0]);
        }
        for(int i=0;i<(n-1);i++){
            ans=max(ans,arr[n-1]-arr[i]);
        }
        for(int i=1;i<n;i++){
            ans=max(ans,arr[i-1]-arr[i]);
        }
        cout << ans <<'\n';
    }
    return 0;
}