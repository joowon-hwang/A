// Source: https://usaco.guide/general/io

#include <bits/stdc++.h>
#define ll long long
using namespace std;

bool compare(pair<int,int> a, pair<int,int> b){
    return a.second<b.second;
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int N;
    cin>>N;
    vector<pair<int,int>> lst;
    for (int i=0; i<N; i++){
        int a,b;
        cin>>a>>b;
        lst.push_back({a,b});
    }
    sort(lst.begin(),lst.end(),compare);
    bool is_false = false;
    int ans = 1000004;
    int cur = 0;
    for (int i=0; i<N; i++){
        cur += lst[i].first;
        if (cur>lst[i].second){
            is_false = true;
            break;
        }
        else{
            if ((lst[i].second-cur)<ans){
                ans = (lst[i].second-cur);
            }
        }
    }
    if (is_false){
        cout<<-1;
    }
    else{
        cout<<ans;
    }

    return 0;
}