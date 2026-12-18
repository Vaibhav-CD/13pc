#include <bits/stdc++.h>
using namespace std;
using ll=long long;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin>>t;
    while(t--){
        int n,a ,b;
        cin>>n>>a>>b;
        if(n-a-b>=2 || (a==n)&&(b==n)){
            cout << "Yes" <<'\n';
        }
        else{
            cout <<"No" <<'\n';
        }
    }
    return 0;
}