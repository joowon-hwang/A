// Source: https://usaco.guide/general/io

#include <bits/stdc++.h>
#define ll long long
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    int N;
    int area;
    int perimeter;
    int dx[4]={-1,0,0,1};
    int dy[4]={0,-1,1,0};
    vector<string> lst;
    bool checked[1004][1004]{};
    bool is_icecream[1004][1004]{};
    queue<pair<int,int>> q;
    
    cin>>N;
    for (int i=0; i<N; i++){
        string a;
        cin>>a;
        lst.push_back(a);
        for (int j=0; j<N; j++){
            if (a[j]=='#'){
                is_icecream[i][j]=true;
            }
        }
    }
    area = 0;
    perimeter = 0;
    for (int i=0; i<N; i++){
        for (int j=0; j<N; j++){
            if (is_icecream[i][j] && !checked[i][j]){
                q.push({i,j});
                checked[i][j]=true;
                int temp_area = 1;
                int temp_perimeter = 0;
                while (!q.empty()){
                    pair<int,int> temp = q.front();
                    q.pop();
                    int near = 0;
                    for (int i=0; i<4; i++){
                        int nx = temp.first + dx[i];
                        int ny = temp.second + dy[i];
                        if (nx<0 || nx>(N-1) || ny<0 || ny>(N-1) || checked[nx][ny] || !is_icecream[nx][ny]){
                            continue;
                        }
                        checked[nx][ny]=true;
                        q.push({nx,ny});
                        temp_area ++;
                    }
                    for (int i=0; i<4; i++){
                        int nx = temp.first+dx[i];
                        int ny = temp.second+dy[i];
                        if (nx<0 || nx>(N-1) || ny<0 || ny>(N-1) || !is_icecream[nx][ny]){
                            continue;
                        }
                        near++;
                    }
                    temp_perimeter += (4-near);
                }
                if (temp_area>area){
                    area = temp_area;
                    perimeter = temp_perimeter;
                }
                else if (temp_area==area){
                    if (temp_perimeter<perimeter){
                        perimeter = temp_perimeter;
                    }
                }
            }
        }
    }
    cout<<area<<" "<<perimeter;



    return 0;
}