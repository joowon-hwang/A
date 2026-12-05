// Source: https://usaco.guide/general/io

#include <bits/stdc++.h>
#define ll long long
using namespace std;

int main() {
    int T,n;
    cin>>T;
    for (int idk = 0; idk<T; idk++){
        cin>>n;
        int height[65][65];
        for (int i=0; i<n; i++){
            for (int j=0; j<n; j++){
                cin>>height[i][j];
            }
        }
        vector<int> ans;
        for (int i=0; i<n; i++){
            for (int j=0; j<n; j++){
                if(i%2==0){
                    ans.push_back(height[i][j]);
                }
                else{
                    ans.push_back(height[i][n-j-1]);
                }
            }
        }
        int up=0;
        int down=0;
        for (int i=1; i<n*n; i++){
            if(ans[i]>ans[i-1]){
                up+=1;
            }
            else{
                down+=1;
            }
        }
        if (up<=down){
            for (int i=0; i<n*n; i++){
                cout<<ans[i]<<" ";
            }
        }
        else{
            for (int i=n*n-1; i>-1; i--){
                cout<<ans[i]<<" ";
            }
        }
    }
    return 0;
}

