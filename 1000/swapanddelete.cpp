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
        int zeros=0,ones=0;
        for(int i=0;i<s.size();i++){
            if(s[i]=='0'){
                zeros++;
            }
            else{
                ones++;
            }
        }
        int tlength=0;

        for(int i=0;i<s.size();i++){
            if(s[i]=='0' && ones>0){
                ones--;
                tlength++;
            }
            else if(s[i]=='1' && zeros>0){
                zeros--;
                tlength++;
            }
            else{
                break;
            }
        }
        cout << s.size()-tlength << endl;
    }
    return 0;
}