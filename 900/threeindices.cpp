#include <bits/stdc++.h>
using namespace std;


int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t , n;
    cin >> t;

    while( t-- ){
        cin >> n;
        vector<int> arr(n);
        for(int i=0;i<n;i++) cin >> arr[i];

        bool flag=false;

        for(int i=1;i<=n-2;i++){
            if(arr[i]>arr[i-1] && arr[i+1]<arr[i]){
                cout << "YES" <<"\n";
                cout << i << " " << i+1 << " " << i+2 << "\n";
                flag=true;
                break;
            }
        }

        if(!flag){
            cout << " NO" << "\n";
        }

    }

    return 0;
}