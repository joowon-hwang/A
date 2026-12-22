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
    if (N==1){
        cout<<1;
    }
    else if (N==2){
        cout<<1;
    }
    else if (2<N && N<=5){
        cout<<2;
    }
    else{
        cout<<3;
    }
}