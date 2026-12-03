// Source: https://usaco.guide/general/io

#include <bits/stdc++.h>
#define ll long long
using namespace std;

int N,M;
vector<int> adj[1004];
bool is_connected[1004]{};
queue<int> q;

bool check(){
    for (int i=1; i<=N; i++){
        if (!is_connected[i]){
            return false;
        }
    }
    return true;
}


int main() {
    cin>>N>>M;
    for (int i=0; i<M; i++){
        int a,b;
        cin>>a>>b;
        adj[a].push_back(b);
        adj[b].push_back(a);
    }

    int ans = 0;

    while (!check()){
        for (int i=1; i<=N; i++){
            if (!is_connected[i]){
                q.push(i);
                is_connected[i] = true;
                //cout<<i<<"\n";
                break;
            }
        }
        ans+=1;

        while (!q.empty()){
            int cur = q.front();
            q.pop();
            for (int nxt: adj[cur]){
                if (!is_connected[nxt]){
                    is_connected[nxt] = true;
                    q.push(nxt);
                }
            }
        }
    }
    cout<<ans;
    return 0;
}

