#include <bits/stdc++.h>
using namespace std;
using ll=long long;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin>>t;
    while(t--){
        ll n,q;
        cin>>n>>q;
        vector<ll> prefixsum(n+1,0);
        ll sum=0;
        for(int i=1;i<=n;i++){
            int val;
            cin>>val;
            sum+=val;
            prefixsum[i]=prefixsum[i-1]+val;
        }

        while(q--){
            ll l,r,k;
            cin>>l>>r>>k;

            ll newsum=sum-prefixsum[r]+prefixsum[l-1]+(l-r+1)*k;

            if(newsum%2==0){
                cout << "NO"<<'\n';
            }
            else{
                cout << "YES" << '\n';
            }
        }
    }
    return 0;
}