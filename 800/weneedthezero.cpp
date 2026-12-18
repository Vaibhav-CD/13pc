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
        cin>>n;

        int xr=0;
        for(int i=0;i<n;i++){
            int val;
            cin>>val;
            xr^=val;
        }

        if(n%2==1){
            cout << xr <<'\n';
        }
        else{
            if(xr==0){
                cout << 0 <<'\n';
            }
            else{
                cout << -1 <<'\n';
            }
        }
    }
    return 0;
}