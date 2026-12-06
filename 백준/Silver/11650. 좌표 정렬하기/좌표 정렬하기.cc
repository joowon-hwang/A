// Source: https://usaco.guide/general/io

#include <bits/stdc++.h>
#define ll long long
using namespace std;

int main() {
    int N;
    cin>>N;
    vector<pair<int,int>> lst;
    for (int i=0; i<N; i++){
        int a, b;
        cin>>a>>b;
        lst.push_back({a,b});
    }
    sort(lst.begin(), lst.end());
    for (int i=0; i<N; i++){
        cout<<lst[i].first<<" "<<lst[i].second<<"\n";
    }
    return 0;
}