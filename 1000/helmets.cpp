#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin>>t;
    while(t--){
        int n;
        ll p;
        cin>>n>>p;
        vector<ll> a(n),b(n);
        for(int i=0;i<n;i++) cin>> a[i];
        for(int i=0;i<n;i++) cin>> b[i];

        vector<pair<ll,ll>> relays(n);
        for(int i=0;i<n;i++){
            relays[i]={b[i],a[i]};
        }

        sort(relays.begin(),relays.end());
        ll total_cost=p;
        ll remaining =n-1;
        for(auto [cost,cap]: relays){
            if(remaining==0 || cost>=p){
                break;
            }
            ll take=min(remaining,cap);
            total_cost+=(take*cost);
            remaining-=take;
        }

        if(remaining>0){
            total_cost+=(remaining*p);
        }
        cout << total_cost <<'\n';

    }
    return 0;
}