// Source: https://usaco.guide/general/io

#include <bits/stdc++.h>
#define ll long long
using namespace std;

int I;

bool check(int x,int y){ // 값이 범위안에 있는가
    if (x<0 || y<0 || x>=I || y>=I){
        return false;
    }
    return true;
}

int main() {
    int T,x1,y1,x2,y2;
    int dx[8] = {-2,-2,-1,-1,1,1,2,2};
    int dy[8] = {-1,1,-2,2,-2,2,-1,1};
    cin>>T;
    for (int fejd = 0; fejd < T; fejd++){
        int moves[304][304];
        memset(moves, -1, sizeof moves);
        queue<pair<int,int>> q;
        cin>>I;
        cin>>x1>>y1;
        cin>>x2>>y2;
        q.push({x1,y1});
        moves[x1][y1] = 0;
        while (!q.empty()){
            int x = q.front().first;
            int y = q.front().second;
            q.pop();
            for (int i=0; i<8; i++){
                int nx = x + dx[i];
                int ny = y + dy[i];
                if (check(nx,ny) && moves[nx][ny]==-1){
                    q.push({nx,ny});
                    moves[nx][ny] = moves[x][y]+1;
                }
            }
        }
        cout<<moves[x2][y2]<<"\n";
    }
    return 0;
}

