// Source: https://usaco.guide/general/io

#include <bits/stdc++.h>
#define ll long long
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    int N,M,K;
    bool trash[104][104]{};
    bool checked[104][104]{};
    int ans = 0;
    int temp = 0;
    int dx[4]={-1,0,0,1};
    int dy[4]={0,-1,1,0};

    cin>>N>>M>>K;
    for (int i=0; i<K; i++){
        int a,b;
        cin>>a>>b;
        trash[a][b]=true;
    }
    queue<pair<int,int>> q;
    for (int i=1; i<=N; i++){
        for (int j=1; j<=M; j++){
            if (trash[i][j]){
                if (!checked[i][j]){
                    checked[i][j]=true;
                    temp=1;
                    q.push({i,j});
                    while (!q.empty()){
                        int x = q.front().first;
                        int y = q.front().second;
                        q.pop();
                        for (int k=0; k<4; k++){
                            int nx = dx[k]+x;
                            int ny = dy[k]+y;
                            if (nx<0 || nx>N || ny<0 || ny>M){
                                continue;
                            }
                            if (trash[nx][ny] && !checked[nx][ny]){
                                checked[nx][ny]=true;
                                temp+=1;
                                q.push({nx,ny});
                            }
                        }
                    }
                    if (temp>ans){
                        ans=temp;
                    }
                }
            }
        }
    }
    cout<<ans;

    return 0;
}