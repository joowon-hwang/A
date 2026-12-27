// Source: https://usaco.guide/general/io

#include <bits/stdc++.h>
#define ll long long
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    
    int N;
    vector<ll> h;
    stack<ll> s;

    cin>>N;
    for (int i=0; i<N; i++){
        ll input;
        cin>>input;
        h.push_back(input);
    }

    ll sum = 0;

    for (int i=0; i<N; i++){
        ll put = h[i];
        while (!s.empty() && (s.top()<=put)){
            s.pop();
        }
        s.push(put);
        sum+=(s.size()-1);
    }

    cout<<sum;

    return 0;
}