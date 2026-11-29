// Source: https://usaco.guide/general/io

#include <bits/stdc++.h>
#define ll long long
using namespace std;




int main() {
    int computers, networks;
    vector<int> adj[104];
    cin>>computers;
    cin>>networks;
    int a,b;
    for(int i=0; i<networks; i++){
        cin>>a>>b;
        adj[a].push_back(b);
        adj[b].push_back(a);
    }
    bool is_virus[104]{};
    queue<int> q;
    q.push(1);
    is_virus[1]=true;
    while (!q.empty()){
        int x = q.front();
        q.pop();
        for (int i : adj[x]){
            if (!is_virus[i]){
                q.push(i);
                is_virus[i]=true;
            }
        }
    }
    int sum=0;
    for(int i=0; i<size(is_virus);i++){
        if (is_virus[i]){
            sum+=1;
        }
    }
    cout<<sum-1;
    return 0;
}

