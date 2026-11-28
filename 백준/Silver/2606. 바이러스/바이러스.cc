// Source: https://usaco.guide/general/io

#include <bits/stdc++.h>
#define ll long long
using namespace std;

int N,M;
vector<pair<int,int>> lst;
vector<bool> is_virus;


int main() {
    cin>>N;
    cin>>M;
    for (int i=0; i<M;i++){
        int a,b;
        cin>>a>>b;
        lst.push_back({a,b});
        lst.push_back({b,a});
    }
    is_virus.resize(unsigned(N+1),false);
    is_virus[1]=true;
    for (int i=0; i<N; i++){
        for (int j=0; j<2*M; j++){
            if (is_virus[lst[j].first]==true){
                is_virus[lst[j].second] = true;
            }
        }
    }
    int sum = 0;
    for (int i=1; i<(N+1); i++){
        if(is_virus[i]){
            sum+=1;
        }
    }
    cout<<sum-1;
    return 0;
}

