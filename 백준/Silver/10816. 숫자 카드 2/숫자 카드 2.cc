// Source: https://usaco.guide/general/io

#include <bits/stdc++.h>
#define ll long long
using namespace std;

bool compare(pair<ll,int> a, pair<ll,int> b){
    return a.second<=b.second;
}

int main(){
    int N, M;
    vector<ll> numbers;
    vector<pair<ll,int>> check;
    cin>>N;
    for (int i=0; i<N; i++){
        ll a;
        cin>>a;
        numbers.push_back(a);
    }
    cin>>M;
    for (int i=0; i<M; i++){
        ll a;
        cin>>a;
        check.push_back({a,i});
    }
    sort(numbers.begin(), numbers.end());
    sort(check.begin(), check.end());

    int ans[500004]{};

    int see1=0;
    int see2=0;
    while (see2<M){
        if (see1>=N){
            if (see2<M){
                if (check[see2].first==check[see2-1].first){
                    ans[check[see2].second] = ans[check[see2-1].second];
                }
            }
            see2+=1;
        }
        else{
            if (numbers[see1]>check[see2].first){
                see2+=1;
                if (see2<M){
                    if (check[see2].first==check[see2-1].first){
                        ans[check[see2].second] = ans[check[see2-1].second];
                    }
                }
            }
            else if (numbers[see1]<check[see2].first){
                see1+=1;
            }
            else{
                ans[check[see2].second]+=1;
                see1+=1;
            }
        }
    }
    for (int i=0; i<M; i++){
        cout<<ans[i]<<" ";
    }
}
