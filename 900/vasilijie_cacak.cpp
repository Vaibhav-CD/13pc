#include <bits/stdc++.h>
using namespace std;

void solution(int n,int k,long long x){
    long long low=(1LL*k*(k+1))/2;
    long long high=(1LL*n*(n+1))/2;
    high-=(1LL*(n-k)*(n-k+1))/2;
    if(x<=high && x>=low){
        cout << "Yes" << "\n";
    }
    else{
        cout << "NO" << "\n";
    }

}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin >> t ;

    while ( t-- ){
        int n , k;
        long long x;
        cin >> n >> k >> x ;
        solution(n,k,x);
    }
    return 0;
}