#include <bits/stdc++.h>
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        vector<int> arr(n);
        for(auto&x: arr) cin>>x;
        int ans=0;
        for(int i=1;i<n;i++){
            if(arr[i-1]%2!=0 && arr[i]%2!=0){
                ans++;
            }
            else if(arr[i-1]%2==0 && arr[i]%2==0){
                ans++;
            }
        }
        cout << ans <<'\n';
    }
    return 0;
}