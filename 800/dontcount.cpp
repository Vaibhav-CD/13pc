#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin>>t;

    while(t--){
        int n,m;
        cin>>n>>m;
        string x,s;
        cin>>x>>s;

        int ans=-1;
        for(int ops=0;ops<=5;ops++){
            if(x.find(s)!=string::npos){   //npos learnt something new this is important
                ans=ops;
                break;
            }
            x+=x;
        }

        cout << ans << '\n';
    }
    return 0;
}