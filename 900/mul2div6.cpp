#include <bits/stdc++.h>
using namespace std;

// pending

int check(long long n){
    int count=0;

    while(n!=1 && n>1){
        if(n%6==0){
            n/=6;
            count++;
        }
        else if(n%6==3){
            n*=2;
            count++;
        }
        else{
            count=-1;
            break;
        }
    }
    return count;
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    long long n;

    cin >> t ;

    while( t-- ){
        cin >> n ;
        cout << check(n) <<"\n";
    }

    return 0;
}