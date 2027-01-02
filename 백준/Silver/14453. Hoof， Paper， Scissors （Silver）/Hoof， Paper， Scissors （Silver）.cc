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
    vector<int> lst;
    int count[3]={0,0,0}; // 'H', 'P', 'S'
    for (int i=0; i<N; i++){
        char input;
        cin>>input;
        lst.push_back(input);
        if (input == 'H'){
            count[0]++;
        }
        else if (input == 'P'){
            count[1]++;
        }
        else{
            count[2]++;
        }
    }
    int second_count[3]={0,0,0}; // 'H','P', 'S'

    int ans = max({count[0],count[1],count[2]});
    int temp;
    for (int i=0; i<N; i++){
        if (lst[i]=='H'){
            count[0]--;
            second_count[0]++;
        }
        else if (lst[i]=='P'){
            count[1]--;
            second_count[1]++;
        }
        else{
            count[2]--;
            second_count[2]++;
        }
        temp = (max({count[0],count[1],count[2]})+max({second_count[0],second_count[1],second_count[2]}));
        if (temp>ans){
            ans=temp;
        }
    }
    cout<<ans;

    return 0;
}