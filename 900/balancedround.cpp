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
        vector<ll> arr(n);
        for(auto&x:arr) cin>>x;

        sort(arr.begin(),arr.end());
        int ans=1;
        int streak=1;
        for(int i=1;i<n;i++){
            if(abs(arr[i-1]-arr[i])<=k){
                streak++;
                ans=max(ans,streak);
            }
            else{
                streak=1;
            }
        }

        cout << n-ans <<'\n';
    }
    return 0;
}