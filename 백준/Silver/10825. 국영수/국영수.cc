// Source: https://usaco.guide/general/io

#include <bits/stdc++.h>
#define ll long long
using namespace std;

struct student{
    string name;
    int guk,young,su;
};

bool compare(student a, student b){
    if (a.guk!=b.guk){
        return a.guk>b.guk;
    }
    else{
        if (a.young!=b.young){
            return a.young<b.young;
        }
        else{
            if (a.su!=b.su){
                return a.su>b.su;
            }
            else{
                return a.name<b.name;
            }
        }
    }
}

int main() {
    int N;
    cin>>N;
    vector<student> v;
    for (int i=0; i<N; i++){
        string a;
        int b,c,d;
        cin>>a>>b>>c>>d;
        v.push_back({a,b,c,d});
    }

    sort(v.begin(), v.end(), compare);

    for (auto [a,b,c,d] : v){
        cout<<a<<"\n";
    }
    return 0;
}