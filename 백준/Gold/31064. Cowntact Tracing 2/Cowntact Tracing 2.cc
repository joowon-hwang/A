// Source: https://usaco.guide/general/io

#include <bits/stdc++.h>
#define ll long long
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    ll N;
    string infected;
    cin>>N;
    cin>>infected;

    ll max_nights=N-1;
    bool counting = false;
    bool is_one = false;
    ll consec=0;

    bool all=true;

    for (int i=0; i<N; i++){
        if (infected[i]=='0'){
            all = false;
        }
    }
    for (int i=0; i<N; i++){
        if (infected[i]=='0'){
            if (counting){
                counting = false;
                if (!is_one){
                    if (max_nights>(consec-1)/2){
                        max_nights = (consec-1)/2;
                    }
                }
                else{
                    is_one = false;
                    if (max_nights>consec-1){
                        max_nights = consec-1;
                    }
                }
                consec = 0;
            }
            else{
                consec = 0;
            }
        }
        else{
            if (i!=(N-1) && i!=0){
                if (!counting){
                    counting = true;
                    consec = 1;
                }
                else{
                    consec+=1;
                }
            }
            else if(i==(N-1)){
                if (!counting){
                    consec = 1;
                }
                else{
                    consec+=1;
                }
                counting = true;
                if (max_nights>consec-1){
                    max_nights = consec-1;
                }
            }
            else{
                is_one = true;
                counting = true;
                consec = 1;
            }
        }
    }
    ll ans = 0;
    consec = 0;
    counting = false;
    is_one = false;
    for (int i=0; i<N; i++){
        if (infected[i]=='0'){
            if (counting){
                counting = false;
                if (is_one){
                    ans+=(consec+2*max_nights)/(2*max_nights+1);
                    is_one = false;
                }
                else{
                    ans+=(consec+2*max_nights)/(2*max_nights+1);
                }
            }
            consec = 0;
        }
        else{
            if (!counting){
                counting = true;
                consec = 1;
            }
            else{
                consec+=1;
            }
            if (i == 0){
                is_one = true;
            }
            if (i == N-1){
                ans+=(consec+2*max_nights)/(2*max_nights+1);
            }
        }
    }
    if (all){
        ans = 1;
    }
    cout<<ans;
}