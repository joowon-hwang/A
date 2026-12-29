// Source: https://usaco.guide/general/io

#include <bits/stdc++.h>
#define ll long long
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int N;
    cin>>N;
    vector<ll> lst;
    for (int i=0; i<N; i++){
        ll input;
        cin>>input;
        lst.push_back(input);
    }
    stack<ll> s;
    vector<ll> ans;
    for (int i=(N-1); i>=0; i--){
        while (s.size()!=0 && s.top()<=lst[i]){
            s.pop();
        }
        if (s.size()==0){
            ans.push_back(-1);
        }
        else{
            ans.push_back(s.top());
        }
        s.push(lst[i]);
    }
    for (int i=(N-1); i>=0; i--){
        if (i!=0){
            cout<<ans[i]<<" ";
        }
        else{
            cout<<ans[i];
        }
    }

    return 0;
}