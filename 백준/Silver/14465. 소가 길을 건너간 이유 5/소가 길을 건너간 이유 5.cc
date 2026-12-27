// Source: https://usaco.guide/general/io

#include <bits/stdc++.h>
#define ll long long
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    
    int N, K, B;
    cin>>N>>K>>B;
    vector<int> road(N+1,1);
    road[0]=0;
    for (int i=0; i<B; i++){
        int index;
        cin>>index;
        road[index]=0;
    }

    vector<ll> nujeok;
    ll sum = 0;
    for (int i=0; i<=N; i++){
        sum+=road[i];
        nujeok.push_back(sum);
    }

    ll max_val = 0;

    for (int i=1; i<=N-K; i++){
        if (nujeok[i+K]-nujeok[i]>max_val){
            max_val = nujeok[i+K]-nujeok[i];
        }
    }

    if (max_val<K){
        cout<<(K-max_val);
    }
    else{
        cout<<0;
    }

    return 0;
}