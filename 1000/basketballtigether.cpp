#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    
        ll n,d;
        cin>>n>>d;
        vector<ll> arr(n);
        for(ll i=0;i<n;i++) cin>>arr[i];

        sort(arr.begin(),arr.end());
        ll available=n,i=0,j=n-1;
        ll iterations=0;
        while(available>0 && i<=j ){
            ll cnt=(d/arr[j])+1;
            if(cnt>available) break;
            j--;
            i+=(cnt-1);
            available-=(cnt);
            iterations++;
        }
        cout << iterations<<'\n';
    
    return 0;
}