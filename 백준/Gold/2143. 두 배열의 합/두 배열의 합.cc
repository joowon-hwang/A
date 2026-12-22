// Source: https://usaco.guide/general/io

#include <bits/stdc++.h>
#define ll long long
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    ll T,n,m;
    vector<int> A= {0};
    vector<int> B= {0};
    cin>>T;
    cin>>n;
    ll sum = 0;
    for (int i=0; i<n; i++){
        int input;
        cin>>input;
        sum+=input;
        A.push_back(sum);
    }
    cin>>m;
    ll sum2 = 0;
    for (int i=0; i<m; i++){
        int input;
        cin>>input;
        sum2+=input;
        B.push_back(sum2);
    }
    vector<ll> a;
    vector<ll> b;
    for (int i=0; i<(int)A.size(); i++){
        for (int j=i+1; j<(int)A.size(); j++){
            a.push_back(A[j]-A[i]);
        }
    }
    for (int i=0; i<(int)B.size(); i++){
        for (int j=i+1; j<(int)B.size(); j++){
            b.push_back(B[j]-B[i]);
        }
    }
    sort(a.begin(), a.end());
    sort(b.begin(), b.end());
    
    ll ans = 0;
    for (int idk = 0; idk<(int)a.size(); idk++){
        ll num = a[idk];
        ll find_num = T-a[idk];
        ans+=(upper_bound(b.begin(),b.end(),T-a[idk])-lower_bound(b.begin(),b.end(),T-a[idk]));
    }
    cout<<ans;
}