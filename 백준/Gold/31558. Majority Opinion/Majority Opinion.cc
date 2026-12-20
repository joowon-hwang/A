// Source: https://usaco.guide/general/io

#include <bits/stdc++.h>
#define ll long long
using namespace std;

void solve(){
    int N;
    vector<int> hays;
    cin>>N;
    for (int i=0; i<N; i++){
        int input;
        cin>>input;
        hays.push_back(input);;
    }
    set<int> ans;
    if (hays.size()>2){
        for (int i=0; i<N-2; i++){
            if (hays[i]==hays[i+1] || hays[i]==hays[i+2]){
                ans.insert(hays[i]);
            }
            if (hays[i+1]==hays[i+2]){
                ans.insert(hays[i+1]);
            }
        }
    }
    else{
        if (hays[0]==hays[1]){
            ans.insert(hays[0]);
        }
    }
    if (!ans.empty()){
        for (auto i : ans){
            cout<<i<<" ";
        }
        cout<<"\n";
    }
    else{
        cout<<"-1\n";
    }
}


int main(){
    int T;
    cin>>T;
    for (int i=0; i<T; i++){
        solve();
    }
}
