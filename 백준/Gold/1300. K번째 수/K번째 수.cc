// Source: https://usaco.guide/general/io

#include <bits/stdc++.h>
#define ll long long
using namespace std;

ll N,k;

bool tamsek(ll num){ // num이하의 수가 k 개 이상이면 true, 아니면 false
    ll j;
    ll sum=0;
    for (int i=1; i<=N; i++){
        j=(num/i);
        if (j<=N){
            sum+=j;
        }
        else{
            sum+=N;
        }
    }
    if (sum>=k){
        return true;
    }
    else{
        return false;
    }
}

/*
1 2 3
2 4 6
3 6 9

1*24  24*1   ->  
2*12 13
3*8 7
4*6

x*y-> x+y-2

1*24

1 2 2 3 3 4 6 6 9
*/
int main() {

    cin>>N;
    cin>>k;
    
    ll lo = 0;
    ll hi = 1e11;
    ll mid = (lo+hi)/2;

    while (lo+1<hi){
        //cout<<lo<<" "<<hi<<"\n";
        if (tamsek(mid)){
            hi = mid;
        }
        else{
            lo = mid;
        }
        mid = (lo+hi)/2;
    }
    cout<<hi;

    return 0;
}

