#include <bits/stdc++.h>
using namespace std;
using ll= long long;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;

        map<ll ,int> freq;
        int mx=0;
        for(int i=0;i<n;i++){
            ll x;
            cin>>x;
            mx=max(mx,++freq[x]);
        }

        int cur=mx;
        int ops=0;
        while(cur<n){
            ops++;
            int add=min(cur,n-cur);
            ops+=add;
            cur+=add;
        }
        cout << ops <<'\n';
    }
    return 0;
}