#include <bits/stdc++.h>
using namespace std;
using ll=long long;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin>>t;
    while(t--){
        ll n;
        cin>>n;
        string s;
        cin>>s;

        ll a=0,b=0;
        ll ans=0;
        for(int i=0;i<n;i++){
            if(s[i]=='>'){
                a++;
                b=0;
                ans=max(ans,max(abs(a),abs(b)));
            }
            else{
                a=0;
                b++;
                ans=max(ans,max(abs(a),abs(b)));
            }
        }

        cout << ans+1 <<'\n';
    }   
    return 0;
}