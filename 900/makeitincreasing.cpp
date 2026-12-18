#include <bits/stdc++.h>
using namespace std;

int solve(vector<long long>& arr){
    int count=0;
    for(int i=arr.size()-1;i>=1;i--){
        if(arr[i-1]>=arr[i]){
            while(arr[i-1]>=arr[i] && arr[i-1]!=0){
                arr[i-1]/=2;
                count++;
            }
        }
    }
    for(int i=arr.size()-1;i>=1;i--){
        if(arr[i]==0){
            count=-1;
            break;
        }
    }
    return count;
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t ,n;
    cin >> t;

    while( t-- ){
        cin >> n;
        vector<long long> arr(n);

        for(int i=0 ; i < n ; i++){
            cin >> arr[i];
        }
        cout << solve(arr)<<"\n";

    }
}