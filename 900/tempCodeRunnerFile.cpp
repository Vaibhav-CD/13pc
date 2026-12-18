#include <bits/stdc++.h>
using namespace std;

void result(vector<int>& arr) {
    int n=arr.size();
    for (int i = 0; i < n; i++) {
        if (arr[i]==1) {
            arr[i]++;
        }
    }

    for(int i=0;i<n-1;i++) {
        if(arr[i+1]%arr[i]==0) {
            arr[i+1]++; 
        }
    }
}


int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t , n;
    cin >> t;

    while( t-- ){
        cin >> n;
        vector<int > arr(n);

        for(int i=0;i<n;i++) cin>>arr[i];

        result(arr);

        for(int i=0;i<n;i++) cout << arr[i]<<" ";
        cout<<"\n";
    }
    return 0;
}