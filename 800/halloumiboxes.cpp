#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin>>t;

    while(t--){
        int n,k;
        cin>>n>>k;
        vector<ll> a(n);
        for (auto &x : a) cin >> x;

        if(k>=2||is_sorted(a.begin(),a.end())){
            cout <<"YES"<<endl;
        }
        else{
            cout <<"NO"<<endl;
        }
    }
    return 0;
}
