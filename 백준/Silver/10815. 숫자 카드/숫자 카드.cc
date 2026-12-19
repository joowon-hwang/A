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

    int see1=0;
    int see2=0;
    while (see2<M){
        if (see1>=N){
            check[see2].first = 0;
            see2+=1;
        }
        else{
            if (numbers[see1]>check[see2].first){
                check[see2].first = 0;
                see2+=1;
            }
            else if (numbers[see1]<check[see2].first){
                see1+=1;
            }
            else{
                check[see2].first = 1;
                see2+=1;
            }
        }
    }

    sort(check.begin(), check.end(), compare);
    for (int i=0; i<M; i++){
        cout<<check[i].first<<" ";
    }
}
