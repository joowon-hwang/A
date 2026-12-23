// Source: https://usaco.guide/general/io

#include <bits/stdc++.h>
#define ll long long
using namespace std;

int N,U;
char lst[2004][2004];

int condition_check(int r,int c){
    if (r>=(1+N/2)){
        r = N-r+1;
    }
    if (c>=(1+N/2)){
        c = N-c+1;
    }
    char lu = lst[r][c];
    char ld = lst[N-r+1][c];
    char ru = lst[r][N-c+1];
    char rd = lst[N-r+1][N-c+1];
    if (lu == ld && ld == ru && ru == rd){
        return 0;
    }
    else if ((lu == ld && ld == ru) || (lu == ld && ld == rd) || (lu == ru && ru == rd) || (ld == ru && ru == rd)){
        return 1;
    }
    else{
        return 2;
    }
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    
    cin>>N>>U;

    for (int i=1; i<=N; i++){
        string a;
        cin>>a;
        for (int j=0; j<N; j++){
            lst[i][j+1]=a[j];
        }
    }
    int ans = 0;
    for (int i=1; i<=(N/2); i++){
        for (int j=1; j<=(N/2); j++){
            ans += condition_check(i,j);
        }
    }
    cout<<ans<<"\n";
    for (int idk = 0; idk<U; idk++){
        int r,c;
        cin>>r>>c;
        int add=condition_check(r,c);
        if (lst[r][c]=='.'){
            lst[r][c]='#';
        }
        else{
            lst[r][c]='.';
        }
        ans += (condition_check(r,c)-add);
        cout<<ans<<"\n";
    }
}