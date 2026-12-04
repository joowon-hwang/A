// Source: https://usaco.guide/general/io

#include <bits/stdc++.h>
#define ll long long
using namespace std;

int check(int num){ //값이 범위안에 있는가
    if (num<0 || num>100000){
        return false;
    }
    return true;
}

int main() {
    int N,K;
    cin>>N>>K;
    queue<int> q;
    int moves[100005];
    memset(moves, -1, sizeof moves);
    q.push(N);
    moves[N]=0;

    while (!q.empty()){
        int num = q.front();
        q.pop();
        if (check(num-1)){
            if (moves[num-1]==-1){
                q.push(num-1);
                moves[num-1] = moves[num]+1;
            }
        }
        if (check(num+1)){
            if (moves[num+1]==-1){
                q.push(num+1);
                moves[num+1] = moves[num]+1;
            }
        }
        if (check(num*2)){
            if (moves[num*2]==-1){
                q.push(num*2);
                moves[num*2] = moves[num]+1;
            }
        }
    }
    cout<<moves[K];

    return 0;
}

