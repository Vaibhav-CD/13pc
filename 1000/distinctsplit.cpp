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
        string s;
        
        cin>>n>>s;

        map<char,int> freq1;
        map<char,int> freq2;
        vector<int> prefix(s.size());
        vector<int> suffix(s.size());


        for(int i=0;i<s.size();i++){
            freq1[s[i]]++;
            prefix[i]=freq1.size();
        }
        for(int i=s.size()-1;i>=0;i--){
            freq2[s[i]]++;
            suffix[i]=freq2.size();
        }

        int ans=0;
        for(int i=0;i<s.size()-1;i++){
            ans=max(ans,prefix[i]+suffix[i+1]);
        }

        cout << ans <<'\n';
    }
    return 0;
}