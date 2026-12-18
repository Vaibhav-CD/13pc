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
        int plus=0,minus=0;
        for(int i=0;i<n;i++){
            int num;cin>>num;
            if(num>0){
                plus++;
            }
            else{
                minus++;
            }
        }
        int ops=0;
        if(minus>plus){
            ops=(minus-plus+1)/2;
        }
        if((minus-ops)%2!=0){
            ops++;
        }
        cout << ops << '\n';
    }
    return 0;
}