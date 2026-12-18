#include <bits/stdc++.h>
using namespace std;

long long finalposition ( long long x, long long n ){
    long long t= n%4;
    long long d=0;
    if(t ==0 ){
        d=0;
    }
    else if(t==1){
        d=-n;
    }
    else if(t==2){
        d=1;
    }
    else if(t==3){
        d=n+1;
    }
    if(x%2==0){
        x+=d;
    }
    else{
        x=x-d;
    }
    return x;
}


int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    long long n , x;
    cin >> t;

    while ( t-- ){
        cin >> x >> n;
        cout << finalposition(x,n) << "\n";
    }
} 