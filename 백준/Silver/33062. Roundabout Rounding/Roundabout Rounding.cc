// Source: https://usaco.guide/general/io

#include <bits/stdc++.h>
#define ll long long
using namespace std;

void solve(){
    int N;
    cin>>N;
    if (N<45){
        cout<<0<<"\n";
    }
    else if (45<=N && N<=49){ 
        cout<<N-44<<"\n";
    }
    else if (49<N && N<445){
        cout<<5<<"\n";
    }
    else if (445<=N && N<=499){
        cout<<5+N-444<<"\n";
    }
    else if (499<N && N<4445){ 
        cout<<60<<"\n";
    }
    else if (4445<=N && N<=4999){
        cout<<60+N-4444<<"\n";
    }
    else if (4999<N && N<44445){
        cout<<615<<"\n";
    }
    else if (44445<=N && N<=49999){
        cout<<615+N-44444<<"\n";
    }
    else if (49999<N && N<444445){
        cout<<615+5555<<"\n";
    }
    else if (444445<=N && N<=499999){
        cout<<615+5555+N-444444<<"\n";
    }
    else if (499999<N && N<4444445){
        cout<<615+5555+55555<<"\n";
    }
    else if (4444445<=N && N<=4999999){
        cout<<615+5555+55555+N-4444444<<"\n";
    }
    else if (4999999<N && N<44444445){
        cout<<615+5555+55555+555555<<"\n";
    }
    else if (44444445<=N && N<=49999999){
        cout<<615+5555+55555+555555+N-44444444<<"\n";
    }
    else if (49999999<N && N<444444445){
        cout<<615+5555+55555+555555+5555555<<"\n";
    }
    else if (444444445<=N && N<=499999999){
        cout<<615+5555+55555+555555+5555555+N-444444444<<"\n";
    }
    else{
        cout<<615+5555+55555+555555+5555555+55555555<<"\n";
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
}