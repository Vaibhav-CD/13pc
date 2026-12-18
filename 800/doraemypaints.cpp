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
        map<int,int> freq;

        for(int i=0;i<n;i++){
            int val;
            cin>>val;
            freq[val]++;
        }

        if(freq.size()==1){
            cout << "YES" << endl;
        }
        else if(freq.size()==2){
            auto it=freq.begin();
            int f1=it->second;
            int f2=next(it)->second;
            cout << ((abs(f1-f2)<=1)?"YES":"NO")<<endl;
        }
        else{
            cout << "NO" << endl;
        }
    }

    return 0;
}