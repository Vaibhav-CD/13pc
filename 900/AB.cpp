#include <bits/stdc++.h>
using namespace std;
using ll= long long;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin>>t;
    while(t--){
        string s;
        cin>>s;
        if(s.front()!=s.back()){
            s.back()=s.front();
        }
        cout << s <<'\n';
    }
    return 0;
}