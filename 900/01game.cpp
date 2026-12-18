#include <bits/stdc++.h>
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin >> t;

    while( t-- ){
        string s;
        cin >> s ;
        vector<bool> used(s.size(),false);
        int move = 0, one = 0, zero = 0;
        for( int i=0 ; i<s.size() ; i++ ){
           if(s[i]=='0') zero++;
           else one++; 

           move=min(zero,one);
        }
        if(move%2==1){
                cout<<"DA"<<"\n";
        }
       else{
           cout<<"NET"<<'\n';   
        }
    
}
return 0;
}