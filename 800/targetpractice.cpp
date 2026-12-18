#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin>>t;

    while(t--){
        ll ans=0;
        for(int i=1;i<=10;i++){
            string s;
            cin>>s;
            for(int j=1;j<=10;j++){
                if(s[j-1]=='X'){
                    int dx=(i>5 ? 11-i:i);
                    int dy=(j>5 ? 11-j:j);
                    ans+=min(dx,dy);
                }
            }
        }
        cout << ans <<'\n';
    }
    return 0;
}