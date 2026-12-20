#include <bits/stdc++.h>
using namespace std;
using ll= long long;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;

        ll global_min_1=LLONG_MAX;
        ll global_min_2=LLONG_MAX;
        ll sum_min2=0;

        for(int i=0;i<n;i++){
            int m;
            cin>>m;

            ll min1=LLONG_MAX,min2=LLONG_MAX;
            for(int j=0;j<m;j++){
                ll x;
                cin>>x;
                if(x<min1){
                    min2=min1;
                    min1=x;
                }
                else if(x<min2){
                    min2=x;
                }
            }

            global_min_1=min(global_min_1,min1);
            global_min_2=min(global_min_2,min2);
            sum_min2+=min2;
        }

        ll ans= global_min_1+(sum_min2-global_min_2);
        cout << ans <<'\n';
    }
    return 0;
}