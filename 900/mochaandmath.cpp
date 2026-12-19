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
        int val;
        cin>>val;
        for(int i=1;i<n;i++){
            int x;
            cin>>x;
            val&=x;
        }
        cout << val <<'\n';
    }
    return 0;
}