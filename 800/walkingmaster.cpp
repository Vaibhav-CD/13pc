#include <bits/stdc++.h>
using namespace std;
//math beats simulation here

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin>>t;

    while(t--){
        long long a, b ,c,d;
        cin>>a>>b>>c>>d;
        long long u= d-b;
        if(u<0){
            cout << -1 << '\n';
            continue;
        }
        long long l= u+ a -c;
        if(l<0){
            cout << -1 << '\n';
            continue;
        }
        cout << u + l <<'\n';
    }
    return 0;
}