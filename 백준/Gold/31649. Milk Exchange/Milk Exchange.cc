// Source: https://usaco.guide/general/io

#include <bits/stdc++.h>
#define ll long long
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    
    int N,M;
    cin>>N>>M;
    string direction;
    cin>>direction;
    vector<ll> cap;
    ll ans=0;
    for (int i=0; i<N; i++){
        int input;
        cin>>input;
        cap.push_back(input);
        ans+=input;
    }

    for (int i=0; i<N; i++){
        if (direction[i] == 'R' && direction[(i + 1) % N] == 'L'){
            int before = (i+N-1) % N;
            ll total = 0;
    
            while (direction[before] == 'R'){
                total += cap[before];
                before = (before+N-1) % N;
            }
            if (total>M){
                ans-=M;
            }
            else{
                ans-=total;
            }
        }
        if (direction[i] == 'L' && direction[(i - 1 + N) % N] == 'R'){
            int after = (i + 1) % N;
            ll total = 0;
    
            while (direction[after] == 'L'){
                total += cap[after];
                after = (after + 1) % N; 
            }
            if (total>M){
                ans-=M;
            }
            else{
                ans-=total;
            }
        }
    }
    cout<<ans;
}