// Source: https://usaco.guide/general/io

#include <bits/stdc++.h>
#define ll long long
using namespace std;

int T, k;

void solve(){
    int N;
    string S;
    cin>>N;
    cin>>S;
    vector<char> ans(N);
    int numO = 0;
    for (int i=(N-1); i>=0; i--){
        if (numO%2==0){
            if (S[i]=='O'){
                ans[i]='O';
                numO+=1;
            }
            else{
                ans[i]='M';
            }
        }
        else{
            if (S[i]=='O'){
                ans[i]='M';
            }
            else{
                ans[i]='O';
                numO+=1;
            }
        }
    }
    cout<<"YES"<<"\n";
    if (k==1){
        for (int i=0; i<N; i++){
            cout<<ans[i];
        }
        cout<<"\n";
    }
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    
    cin>>T>>k;
    for (int i=0; i<T; i++){
        solve();
    }

    return 0;
}