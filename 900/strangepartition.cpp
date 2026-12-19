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
        ll x;
        cin>>n>>x;

        ll total_sum=0;
        ll max_beauty=0;

        for(int i=0;i<n;i++){
            ll s;
            cin>>s;
            total_sum+=s;
            max_beauty+=(s+x-1)/x;
        }
        ll min_beauty = (total_sum +x-1)/x;
        cout << min_beauty<<' '<<max_beauty <<'\n';
    }
    return 0;
}