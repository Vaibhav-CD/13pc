#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin>>t;

    while(t--){
        int n,a;
        cin>>n>>a;
        bool found=false;

        for(int i=0;i<n;i++){
            int val;
            cin>>val;

            if(val==a) found=true;
        }
        cout << (found? "YES\n":"NO\n");
    }
    return 0;
}