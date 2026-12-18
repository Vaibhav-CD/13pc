#include<bits/stdc++.h>
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    long long n, t;
    cin >> t;

    while( t-- ){
        cin >> n ;
        bool flag=true;
        while(n>1){
            if(n%2==0){
                n/=2;
            }else{
                flag=false;
                break;
            }
        }
        if(!flag){
            cout<<"YES"<<"\n";
        }
        else{
            cout<<"NO"<<"\n";
        }

    }
    return 0;
}