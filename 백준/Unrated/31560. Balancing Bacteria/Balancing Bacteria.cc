// Source: https://usaco.guide/general/io

#include <bits/stdc++.h>
#define ll long long
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    int N;
    cin>>N;

    vector<ll> grass(N);
    for (int i=0; i<N; i++){
        cin>>grass[i];
    }
    
    ll ans = 0;
    ll change = 0;
    ll added = 0;
    ll plus = 0;
    ll minused = 0;
    ll minus = 0;
    for (int i=0; i<N; i++){
        added += plus;
        minused += minus;
        change = (added-minused);
        ans += (abs(grass[i]+change));
        if (grass[i]+change>0){
            minus += (grass[i]+change);
            minused += (grass[i]+change);
        }
        else if (grass[i]+change<0){
            plus += abs(grass[i]+change);
            added += abs(grass[i]+change);
        }
    }
    cout<<ans;

    return 0;
}