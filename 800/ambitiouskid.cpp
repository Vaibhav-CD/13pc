#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    
    int n;
    cin>>n;
    ll ans =LLONG_MAX;
    for(int i=0;i<n;i++){
        ll val;
        cin>>val;
        ans=min(ans,abs(val));
    }
    cout << ans <<'\n';
    return 0;
}