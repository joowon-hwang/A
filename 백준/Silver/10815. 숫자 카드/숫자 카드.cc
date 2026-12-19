// Source: https://usaco.guide/general/io

#include <bits/stdc++.h>
#define ll long long
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(0); 
    int N, M;
    set<ll> s;
    cin>>N;
    for (int i=0; i<N; i++){
        ll a;
        cin>>a;
        s.insert(a);
    }
    cin>>M;
    for (int i=0; i<M; i++){
        ll a;
        cin>>a;
        if (s.find(a) != s.end()){
            cout<<1<<" ";
        }
        else{
            cout<<0<<" ";
        }
    }
}
