#include <bits/stdc++.h>
using namespace std;

void solution(string s,int n,int k){
    vector<int> alphabet(26,0);

    for(int i=0;i<n;i++){
        alphabet[s[i]-'a']++;
    }
    int odd=0;
    for(int x: alphabet){
        if(x%2!=0)odd++;
    }

    if(k>=odd-1){
        cout <<"YES" <<"\n";
    }
    else{
        cout << "NO" <<"\n";
    }
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin >> t ;

    while ( t-- ){
        string s;
        int k,n;
        cin >>n>>k>>s;
        solution(s,n,k);
    }
    return 0;
}