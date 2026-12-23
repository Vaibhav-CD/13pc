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
        char c;
        cin>>n>>c;
        string s;
        cin>>s;
        s+=s;

        if(c=='g'){
            cout<< 0 << '\n';
            continue;
        }

        ll last_g=-1;
        ll ans=0;

        for(ll i=2*n-1;i>=0;i--){
            if(s[i]=='g'){
                last_g=i;
            }
            if(i<n && s[i]==c && last_g!=-1){
                ans= max(ans,last_g-i);
            }
        }
        cout <<ans <<'\n';
    }
    return 0;
}