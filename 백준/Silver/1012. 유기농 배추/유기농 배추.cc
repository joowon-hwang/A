// Source: https://usaco.guide/general/io

#include <bits/stdc++.h>
#define ll long long
using namespace std;

int M,N,k;
bool bechu[54][54];
queue<pair<int,int>> q;

bool check(int x, int y){ // x와 y가 주어졌을때 만약 주변에 배추가 있다면 q에 넣고 true, 없으면 false
    vector<pair<int,int>> ans;
    int dx[4] = {-1,0,1,0};
    int dy[4] = {0,-1,0,1};

    for (int i=0; i<4; i++){
        int nx = x+dx[i];
        int ny = y+dy[i];
        if (nx < 0 || nx >= N || ny < 0 || ny >= M) continue;
        if (bechu[nx][ny]){
            ans.push_back({nx,ny});
        }
    }

    if(ans.size()==0){
        return false;
    }
    else{
        for (int i=0; i<(int)ans.size(); i++){
            bechu[ans[i].first][ans[i].second] = false;
            q.push(ans[i]);
        }
        return true;
    }
}

void bfs(int x, int y){
    q.push({x,y});
    bechu[x][y] = false;
    while (!q.empty()){
        int a = q.front().first;
        int b = q.front().second;
        check(a,b);
        bechu[a][b] = false;
        q.pop();
    }
}


int main() {
    int T;
    cin>>T;
    for(int times = 0; times<T; times++){
        cin>>M>>N>>k;
        memset(bechu, false, sizeof(bechu));
        
        for (int i=0; i<k; i++){
            int a,b;
            cin>>a>>b;
            bechu[b][a]=true;
        }
        int ans = 0;
        for (int i=0; i<N; i++){
            for (int j=0; j<M; j++){
                if (bechu[i][j]){
                    bfs(i,j);
                    ans += 1;
                }
            }
        }
        cout<<ans<<"\n";
    }
    return 0;
}

