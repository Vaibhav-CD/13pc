#include <bits/stdc++.h>
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t,n;
    cin >> t;

    while( t-- ){
        cin >> n ;
        int a=0;
        vector<int> chair(n+1);
        for(int i=1;i<n+1;i++){
            cin>>a;
            chair[a]=i;
        }

        int count=0;
        for(int i=1;i<n+1;i++){
            if(chair[i]>=i){
                count++;
            }
            else{
                continue;
            }
        }
        cout << count <<"\n";
        
    }
    return 0;
}    