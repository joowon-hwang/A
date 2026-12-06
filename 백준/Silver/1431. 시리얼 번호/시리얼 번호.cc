// Source: https://usaco.guide/general/io

#include <bits/stdc++.h>
#define ll long long
using namespace std;

bool compare(string a, string b){
    if (a.size()!=b.size()){
        if (a.size()<b.size()){
            return true;
        }
        else{
            return false;
        }
    }
    else{
        int suma=0;
        int sumb=0;
        for (int i=0; i<a.size(); i++){
            if(48<=a[i] && a[i]<=57){
                suma += (a[i]-48);
            }
        }
        for (int i=0; i<b.size(); i++){
            if(48<=b[i] && b[i]<=57){
                sumb += (b[i]-48);
            }
        }
        if (suma!=sumb){
            if (suma<sumb){
                return true;
            }
            else{
                return false;
            }
        }
        else{
            for (int i=0; i<a.size(); i++){
                if (a[i]<b[i]){
                    return true;
                }
                else if (a[i]>b[i]){
                    return false;
                }
            }
            return true;
        }
    }
}

int main() {
    int N;
    cin>>N;
    vector<string> lst;
    for (int i=0; i<N; i++){
        string a;
        cin>>a;
        lst.push_back(a);
    }
    sort(lst.begin(), lst.end(), compare);
    for (int i=0; i<N; i++){
        cout<<lst[i]<<"\n";
    }
    return 0;
}