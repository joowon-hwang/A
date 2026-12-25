// Source: https://usaco.guide/general/io

#include <bits/stdc++.h>
#define ll long long
using namespace std;

int N, F;
string s;
vector<char> S;

bool is_moo(int a){
    if (a<0 || a>=(N-2)){
        return false;
    }
    if (S[a]!=S[a+1] && S[a+1]==S[a+2]){
        return true;
    }
    return false;
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    cin>>N>>F;
    cin>>s;
    for (int i=0; i<N; i++){
        S.push_back(s[i]);
    }

    char alphabet[26]={'a','b','c','d','e','f','g','h','i','j','k','l','m','n','o','p','q','r','s','t','u','v','w','x','y','z'};
    map<string, int> mp;
    for (int i=0; i<(N-2); i++){
        if (is_moo(i)){
            if (mp.find(string{S[i],S[i+1],S[i+2]})!=mp.end()){
                mp[string{S[i],S[i+1],S[i+2]}]+=1;
            }
            else{
                mp[string{S[i],S[i+1],S[i+2]}]=1;
            }
        }
    }

    set<string> ans;

    for (int i=0; i<N; i++){
        char per = S[i];
        bool changed_minus_two=false;
        bool changed_minus_one=false;
        bool changed=false;
        if (is_moo(i-2)){
            mp[string{S[i-2],S[i-1],S[i]}]-=1;
            changed_minus_two = true;
        }
        if (is_moo(i-1)){
            mp[string{S[i-1],S[i],S[i+1]}]-=1;
            changed_minus_one = true;
        }
        if (is_moo(i)){
            mp[string{S[i],S[i+1],S[i+2]}]-=1;
            changed = true;
        }
        for (int j=0; j<26; j++){
            S[i]=alphabet[j];
            if (is_moo(i-2)){
                if (mp[string{S[i-2],S[i-1],S[i]}]+1>=F){
                    ans.insert(string{S[i-2],S[i-1],S[i]});
                }
            }
            if (is_moo(i-1)){
                if (mp[string{S[i-1],S[i],S[i+1]}]+1>=F){
                    ans.insert(string{S[i-1],S[i],S[i+1]});
                } 
            }
            if (is_moo(i)){
                if (mp[string{S[i],S[i+1],S[i+2]}]+1>=F){
                    ans.insert(string{S[i],S[i+1],S[i+2]});
                }
            }
        }
        S[i] = per;
        if (changed_minus_two){
            mp[string{S[i-2],S[i-1],S[i]}]+=1;
        }
        if (changed_minus_one){
            mp[string{S[i-1],S[i],S[i+1]}]+=1;
        }
        if (changed){
            mp[string{S[i],S[i+1],S[i+2]}]+=1;
        }
    }
    for (auto i : mp){
        if (mp[i.first]>=F){
            ans.insert(i.first);
        }
    }
    cout<<ans.size()<<"\n";
    for (string a : ans){
        cout<<a<<"\n";
    }
    return 0;
}