// Source: https://usaco.guide/general/io

#include <bits/stdc++.h>
#define ll long long
using namespace std;

int main(){
	ll n,m;
    cin>>n>>m;
    if (n>m){
        cout<<">";
    }
    else if (n<m){
        cout<<"<";
    }
    else{
        cout<<"==";
    }
}