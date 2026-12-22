#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin>>t;
    while(t--){
        int n,k,q;
        cin>>n>>k>>q;
        vector<int> arr(n);
        for(int i=0;i<n;i++){
            int val;
            cin>>val;
            if(val<=q){
                arr[i]=1;
            }
            else{
                arr[i]=0;
            }
        }
        ll ans=0;
        ll len=0;
        for(int i=0;i<n;i++){
            if(arr[i]==1){
                len++;
            }
            else{
                if(len>=k){
                    ll x=len-k+1;
                    ans+=x*(x+1)/2;
                }
                len=0;
            }
        }
        if(len>=k){
            ll x=len-k+1;g
            ans+=x*(x+1)/2;
        }
        cout<<ans<<'\n';
    }
    return 0;
}