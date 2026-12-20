// Source: https://usaco.guide/general/io

#include <bits/stdc++.h>
#define ll long long
using namespace std;

int main(){
    int N, M;
    vector<ll> cows;
    cin>>N>>M;
    for (int i=0; i<N; i++){
        int input;
        cin>>input;
        cows.push_back(input);
    }
    for (int idk=0; idk<M; idk++){
        ll candy;
        cin>>candy;
        ll cut=0;
        ll cut1;
        for (int i=0; i<N; i++){
            if (cows[i]>cut){
                if (cows[i]>=candy){
                    cows[i]+=(candy-cut);
                    break;
                }
                else{
                    cut1 = cows[i];
                    cows[i]+=(cows[i]-cut);
                    cut = cut1;
                }
            }
        }
    }
    for (int i=0; i<N; i++){
        cout<<cows[i]<<"\n";
    }
}
