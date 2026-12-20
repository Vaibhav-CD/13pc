#include <bits/stdc++.h>
using namespace std;
using ll= long long;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;cin>>t;
    while(t--){
        int n;
        ll k;
        cin>>n>>k;
        vector<pair<ll,int>> monsters(n);
        for(int i=0;i<n;i++){
            ll a;
            cin>>a;
            ll rem=a%k;
            if(rem==0) rem=k;
            monsters[i]={rem,i+1};
        }
        //lambda operator
        sort(monsters.begin(),monsters.end(),[](const pair<ll,int>& a,const pair<ll,int>& b){
            if (a.first != b.first) return a.first > b.first;
            return a.second < b.second;
        });

        for(int i=0;i<n;i++){
            cout << monsters[i].second << (i+1==n?'\n': ' ');
        }
    }
    return 0;
}