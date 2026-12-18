#include <bits/stdc++.h>
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin>>t;

    while(t--){
        int n;
        cin>>n;

        vector<int> a(n);
        for(auto&x: a) cin>>x;

        sort(a.rbegin(),a.rend()); //sorts reverse
        if(a[0]==a[n-1]){
            cout << "NO\n" ;
        }
        else {
            if (a[0] == a[1]) {
                for (int i = 2; i < n; i++) {
                    if (a[i] < a[0]) {
                        swap(a[1], a[i]);
                        break;
                    }
                }
            }
            cout << "YES\n";
            for (int i = 0; i < n; i++) {
                cout << a[i] << (i + 1 == n ? '\n' : ' ');
            }
        }
    }
    return 0;
}