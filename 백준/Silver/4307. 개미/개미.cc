// Source: https://usaco.guide/general/io

#include <bits/stdc++.h>
#define ll long long
using namespace std;

int main() {
    int T,n,l;
    cin>>T;
    for (int idk=0; idk<T; idk++){
        vector<int> lst;
        vector<char> directions;
        cin>>l>>n;
        for (int i=0; i<n; i++){
            int a;
            cin>>a;
            lst.push_back(a);
        }
        sort(lst.begin(),lst.end());
        
        int mn=0;
        for (int i=0; i<n; i++){
            mn = max(mn,min(lst[i], l-lst[i]));
        }
        int mx = 0;
        mx = max(l-lst[0], lst[n-1]);
        cout<<mn<<" "<<mx;
        cout<<"\n";
    }
    return 0;
}

