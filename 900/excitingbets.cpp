#include <bits/stdc++.h>
using namespace std;
using ll= long long;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin>>t;
    while(t--){
        ll a,b;
        cin>>a>>b;
        if(a==b){
            cout <<"0 0\n";
            continue;
        }

        ll d=llabs(a-b);
        ll rem=a%d;
        ll moves=min(rem,d-rem);
        cout << d <<" "<<moves<<'\n';
    }
    return 0;
}