// Source: https://usaco.guide/general/io

#include <bits/stdc++.h>
#define ll long long
using namespace std;

struct plant{
    ll initial;
    ll growth;
    ll priority;
};

bool compare(plant a, plant b){
    return a.priority<b.priority;
}

void solve(){
    int N;
    cin>>N;
    vector<ll> h;
    vector<ll> a;
    vector<ll> t;
    for (int i=0; i<N; i++){
        ll input;
        cin>>input;
        h.push_back(input);
    }
    for (int i=0; i<N; i++){
        ll input;
        cin>>input;
        a.push_back(input);
    }
    for (int i=0; i<N; i++){
        ll input;
        cin>>input;
        t.push_back(input);
    }
    vector<plant> hat;
    for (int i=0; i<N; i++){
        hat.push_back({h[i],a[i],t[i]});
    }
    sort(hat.begin(),hat.end(),compare);
    /*
    cout<<N<<"\n";
    for (int i=0; i<N; i++){
        cout<<hat[i].initial<<" "<<hat[i].growth<<" "<<hat[i].priority<<"\n";
    }
    */

    ll min_days = 0;          //내림차순 되는 최소 날수
    ll max_days = 1000000004; //내림차순이 깨지는 최소 날수
    bool is_false = false;
    for (int i=0; i<N-1; i++){
        if (hat[i].initial<=hat[i+1].initial && hat[i].growth<=hat[i+1].growth){
            is_false = true;
            break;
        }
        else{
            if (hat[i].initial>hat[i+1].initial && hat[i].growth>=hat[i+1].growth){
                continue;
            }
            else if (hat[i].initial>hat[i+1].initial && hat[i].growth<hat[i+1].growth){
                ll days = (hat[i].initial-hat[i+1].initial+hat[i+1].growth-hat[i].growth-1)/(hat[i+1].growth-hat[i].growth);
                if (max_days>days){
                    max_days = days;
                }
            }
            else{
                ll days = (hat[i+1].initial - hat[i].initial)/(hat[i].growth-hat[i+1].growth)+1;
                if (min_days<days){
                    min_days = days;
                }
            }
        }
    }
    if (is_false){
        cout<<-1<<"\n";
    }
    else if (N==1){
        cout<<0<<"\n";
    }
    else{
        if (min_days<max_days){
            cout<<min_days<<"\n";
        }
        else{
            cout<<-1<<"\n";
        }
    }
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int T;
    cin>>T;
    for (int i=0; i<T; i++){
        solve();
    }
    
    return 0;
}