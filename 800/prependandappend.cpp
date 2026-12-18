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
        string s;
        cin>>n>>s;
        int ans=n;
        for(int i=0;i<n/2;i++){
            if((s[i]-'0')^(s[n-i-1]-'0')==1){
                ans-=2;
            }
            else{
                break;
            }
        }
        cout<< ans <<'\n';
    }
    return 0;
}