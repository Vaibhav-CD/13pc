#include <bits/stdc++.h>
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    long long n;
    cin >> t;

    while( t-- ){
        cin >> n;

        if(n%2==1 || n<4){
            cout<<-1 <<"\n";
            continue;
        }
        long long a,b;
        a=n/4;
        b=(n+5)/6;

        cout << b << " " << a << "\n";
    }
    return 0;
}      