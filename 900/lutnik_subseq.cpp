#include <bits/stdc++.h>
using namespace std;


int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t , n;
    cin >> t;

    while( t-- ){
        cin >> n;
        long long zero=0,one=0,a;
        for(int i=0;i<n;i++){
            cin>>a;
            if(a==1){
                one++;
            }
            if(a==0){
                zero++;
            }
        }
        long long result=one*(1LL<<zero);
        cout << result << "\n";
    }
    return 0;
}