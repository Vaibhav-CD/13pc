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

        vector<int> a(n),b(n);
        for(int i=0;i<n;i++) cin>>a[i];
        for(int i=0;i<n;i++) cin>>b[i];

        vector<int> max_a(2*n+1,0),max_b(2*n+1,0);
        
        int streak=1;
        max_a[a[0]]=1;
        for(int i=1;i<n;i++){
            if(a[i]==a[i-1]){
                streak++;
                
            }
            else{
                streak=1;
            }
            max_a[a[i]]=max(max_a[a[i]],streak);
        }

        streak=1;
        max_b[b[0]]=1;
        for(int i=1;i<n;i++){
            if(b[i]==b[i-1]){
                streak++;
                
            }
            else{
                streak=1;
            }
            max_b[b[i]]=max(max_b[b[i]],streak);
        }

        int ans=0;
        for(int i=1;i<=(2*n);i++){
            ans=max(ans,max_a[i]+max_b[i]);
        }

        cout << ans <<'\n';

    }
    return 0;
}