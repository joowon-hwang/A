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
    int twos = 0;
    map<int,int> mp;
    vector<int> lst;
    bool checked[1000004]{};
    for (int i=0; i<N; i++){
        int a;
        cin>>a;
        lst.push_back(a);
        if (mp.find(a)!=mp.end()){
            mp[a]+=1;
        }
        else{
            mp[a]=1;
        }
    }

    for (auto i : mp){
        if (i.second>=2){
            twos+=1;
        }
    }

    ll ans=0;
    for (int i=0; i<N; i++){
        if (mp[lst[i]]==2){
            mp[lst[i]]=1;
            twos--;
        }
        else if (mp[lst[i]]>2){
           mp[lst[i]]--;
        }
        if (!checked[lst[i]]){
            checked[lst[i]]=true;
            if (mp[lst[i]]>=2){
                ans+=(twos-1);
            }
            else{
                ans+=twos;
            }
        }
    }
    
    cout<<ans;

    return 0;
}