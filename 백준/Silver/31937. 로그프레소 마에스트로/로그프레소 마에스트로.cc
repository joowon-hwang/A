// Source: https://usaco.guide/general/io

#include <bits/stdc++.h>
#define ll long long
using namespace std;

struct computer{
    int time;
    int a;
    int b;
};

bool compare(computer a, computer b){
    return a.time<b.time;
}

int main(){
	int N, M, K;
    cin>>N>>M>>K;
    bool final[1004]{};
    for (int i=0; i<K; i++){
        int input;
        cin >> input;
        final[input] = true;
    }

    vector<computer> logs(M);
    for (int i=0; i<M; i++){
        cin>>logs[i].time>>logs[i].a>>logs[i].b;
    }
    sort(logs.begin(), logs.end(), compare);
    for (int guess = 1; guess<=N; guess++){
        bool infected[1004]{};
        infected[guess]=true;
        for (int i=0; i<M; i++){
            if (infected[logs[i].a]){
                infected[logs[i].b]=true;
            }
        }
        int count=0;
        for (int i=0; i<1004; i++){
            if (infected[i]){
                count+=1;
            }
        }
        bool valid = true;
        for (int i=1; i<=N; i++){
            if (infected[i]!=final[i]){
                valid = false;
                break;
            }
        }
        if (valid){
            cout<<guess;
            break;
        }
    }
}