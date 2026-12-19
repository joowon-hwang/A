// Source: https://usaco.guide/general/io

#include <bits/stdc++.h>
#define ll long long
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    int N, M;
    map<int,int> mp;
    cin>>N;
    for (int i=0; i<N; i++){
        int a;
        cin>>a;
        if (mp.find(a) != mp.end()){
            mp[a]+=1;
        }
        else{
            mp[a]=1;
        }
    }
    cin>>M;
    for (int i=0; i<M; i++){
        int a;
        cin>>a;
        if (mp.find(a) == mp.end()){
            cout<<0<<" ";
        }
        else{
            cout<<mp[a]<<" ";
        }
    }
}
