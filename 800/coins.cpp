#include <bits/stdc++.h>
using namespace std;

long long gcd(long long a, long long b) {
    if (b == 0)
        return a;
    return gcd(b, a % b);
};

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin >> t ;

    while ( t-- ){
        long long n,k;
        cin >> n >> k;
        long long g=gcd(k,2);

        if(n%g==0){
            cout <<"YES" <<"\n";
        }
        else{
            cout << "NO" <<"\n";
        }
    }
    return 0;
}