// Source: https://usaco.guide/general/io

#include <bits/stdc++.h>
#define ll long long
using namespace std;

struct hike{
    ll dist;
    ll taste;
    ll farmer;
};

bool compare(hike a, hike b){
    return a.taste>b.taste;
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    
    int L,N,rF,rB;
    cin>>L>>N>>rF>>rB;
    vector<hike> lst;
    for (int i=0; i<N; i++){
        ll a,b;
        cin>>a>>b;
        lst.push_back({a,b,a*rF});
    }
    sort(lst.begin(),lst.end(),compare);
    ll ans = 0;
    ll cur = 0;
    ll time = 0;
    for (int i=0; i<N; i++){
        if (lst[i].dist>cur){
            time += (lst[i].dist-cur)*rB;
            ans += ((lst[i].farmer-time)*lst[i].taste);
            cur = lst[i].dist;
            time = lst[i].farmer;
        }
    }
    cout<<ans;

    return 0;
}