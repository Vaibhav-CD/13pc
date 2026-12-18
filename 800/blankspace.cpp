#include <bits/stdc++.h>
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while(t--){
        int n;
        cin >> n;
        int streak = 0;
        int ans = 0;
        
        for(int i = 0; i < n; i++){
            int num;
            cin >> num;
            if(num == 0){
                streak++;
                ans = max(ans, streak);
            }
            else{
                streak = 0;
            }
        }
        cout << ans << '\n';
    }
    return 0;
}