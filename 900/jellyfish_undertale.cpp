#include <bits/stdc++.h>
using namespace std;

void solution(int a,int b, vector<int>& arr){
    long long sum=0;
    int n=arr.size();
    for(int i=0;i<n;i++){
        sum+=min(a-1,arr[i]);
    }
    sum+=b;
    cout << sum << "\n";
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin >> t ;

    while ( t-- ){
        int a,b,x;
        cin >> a >> b >> x;
        vector<int> arr(x);
        for(int i=0;i<x;i++) cin >> arr[i];
        solution(a,b,arr);
    }
    return 0;
}