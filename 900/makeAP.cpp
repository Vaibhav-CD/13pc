#include <bits/stdc++.h>
using namespace std;

//simple ap logic
//basic math

bool check(int a,int b,int c){
    if((2*b-c)>0 && ((2*b-c)%a)==0){
        return true;
    }
    else if(((a+c)%(2*b))==0){
        return true;
    }
    else if((2*b-a)>0 && ((2*b-a)%c)==0){
        return true;
    }
    else{
        return false;
    }

}
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t,a,b,c;
    cin >> t;

    while( t-- ){
        cin >> a >> b >> c;

        if(check(a,b,c)){
            cout<< "YES"<<"\n";
        }
        else{
            cout << "NO" <<"\n";
        }
    }

    return 0;
}