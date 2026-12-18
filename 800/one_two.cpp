#include <bits/stdc++.h>
using namespace std;


int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin >> t ;

    while ( t-- ){
        int n,count=0;
        cin >> n;
        vector<int> arr(n+1);
        for(int i=1;i<=n;i++){ 
            cin >> arr[i];
            if(arr[i]==2) count++;
        }
        int temp=0;
        int index=0;
        if(count%2==1){
            cout<< -1 << "\n";
        }
        else{
            for(int i=1;i<=n;i++){
                if(arr[i]==2){
                    temp++;
                }
                if(temp==(count/2)){
                    index=i;
                    break;}
            }

            cout << index <<"\n";
        }
    }
    return 0;
}