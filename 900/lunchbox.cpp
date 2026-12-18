#include <bits/stdc++.h>
using namespace std;

long long solve(long long a,long long b,long long X,long long Y,long long x,long long y){
    long long number=0;
    vector<pair<int ,int>> moves={{a,b},{a,-b},{-a,-b},{-a,b},{b,a},{b,-a},{-b,-a},{-b,a}};

    set<pair<long long,long long>> king,queen;
    for(pair<int,int> c:moves){
        king.insert({X+c.first,Y+c.second});
        queen.insert({x+c.first,y+c.second});
    }

    for(auto p: king){
        if(queen.count(p)){
            number++;
        }
    }
    return number;
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t ;
    long long X , Y , x , y , a , b ;
    cin >> t ;

    while( t-- ){
        cin >> a >> b >> X >> Y >> x >> y ;
        cout << solve(a,b,X,Y,x,y) << "\n";
    }
    return 0;
}