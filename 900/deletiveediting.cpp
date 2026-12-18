#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin>>t;
    while(t--){
        string s,t;
        cin>>s>>t;

        vector<bool> dead(26,false);
        int cur=s.size()-1 ;
        bool ok =true;

        for(int j= t.size()-1;j>=0;j--){
            bool found=false;
            while(cur>=0){
                if(s[cur]==t[j]){
                    if(dead[s[cur]-'A']){
                        ok =false;
                    }
                    cur--;
                    found=true;
                    break;
                }
                else{
                    dead[s[cur]-'A'] = true;
                    cur--;
                }
            }

            if(!found || !ok){
                ok =false;
                break;
            }
        }
        cout << (ok ? "YES\n" : "NO\n");
    }
    return 0;
}