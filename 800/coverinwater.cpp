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
        vector<char> a(n);
        for(char& s: a) cin>>s;
        int total_dots=0;
        int streak=0;
        bool has_three=false;

        for(char s: a){
            if(s=='.'){
                total_dots++;
                streak++;
                if(streak>=3) has_three=true;
            }
            else{
                streak=0;
            }
        }
        cout<<(has_three?2:total_dots)<<endl;
    }
    return 0;
}