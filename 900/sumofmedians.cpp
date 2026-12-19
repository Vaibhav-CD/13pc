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
        ll total=n*k;
        vector<ll> arr(total);
        for(auto&x:arr) cin>>x;

        int m=(n+1)/2;
        int step=(n-m)+1;
        ll sum=0;
        int idx=total-step;
        for(int i=0;i<k;i++){
            sum+=arr[idx];
            idx-=step;
        }
        cout << sum <<'\n';
    }
    return 0;
}