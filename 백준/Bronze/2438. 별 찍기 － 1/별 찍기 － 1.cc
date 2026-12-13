// Source: https://usaco.guide/general/io

#include <bits/stdc++.h>
#define ll long long
using namespace std;

int main(){
    int N;
    cin>>N;
    for (int i=1; i<=N; i++){
        for (int j=1; j<=i; j++){
            cout<<"*";
        }
        cout<<"\n";
    }
}
