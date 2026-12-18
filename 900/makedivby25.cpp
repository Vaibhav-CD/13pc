#include <bits/stdc++.h>
using namespace std;

int number(string s){
    int num=s.size();
    vector<string> list={"00", "25", "50", "75"};

    for(string t: list){
        int pos1=-1;
        for(int i=s.size()-1;i>=0;i--){
            if(s[i]==t[1]){
                pos1=i;
                break;
            }
        }

        if(pos1==-1) continue;

        int pos2=-1;
        for(int i=pos1-1;i>=0;i--){
            if(s[i]==t[0]){
                pos2=i;
                break;
            }
        }
      
        if(pos2!=-1){
            int k=s.size()-pos2-2;
            num=min(num,k);
        }
    }
    return num;
}


int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    string s;
    cin >> t;

    while( t-- ){
        cin >> s;
        cout << number(s) << "\n";
    }
    return 0;
}