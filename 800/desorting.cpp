#include <bits/stdc++.h>
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin>>t;

    while(t--){
        long long n,a;
        cin>>n;
        long long minm=LLONG_MAX;
        cin>> a;
        int flag=0;
        for(long long i=0;i<n-1;i++){
            long long b;
            cin>>b;
            if(a>b){
                cout << 0 << '\n';
                flag=1;
                for(long long j=i+1;j<n-1;j++){
                    long long dummy;
                    cin>>dummy;
                }
                break;
            }
            else{
                minm=min(minm,(2+b-a)/2 );
                a=b;
            }
        }
        if(flag==0){
            cout << minm <<'\n';
        }
    }
    return 0;
}