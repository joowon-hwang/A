// Source: https://usaco.guide/general/io

#include <bits/stdc++.h>
#define ll long long
using namespace std;

int R,C;
vector<string> lst;

bool True(int x, int y){
    if (lst[x][y]=='W'){
        int no = 0;
        if (x!=(R-1)){
            if (lst[x+1][y]=='S'){
                no+=1;
            }
        }
        if (x!=0){
            if (lst[x-1][y]=='S'){
                no+=1;
            }
        }
        if (y!=(C-1)){
            if (lst[x][y+1]=='S'){
                no+=1;
            }
        }
        if (y!=0){
            if (lst[x][y-1]=='S'){
                no+=1;
            }
        }
        if(no==0){
            return false;
        }
        else{
            return true;
        }
    }
    else{
        return false;
    }
}


int main() {
    cin>>R>>C;
    string input;
    for(int i=0; i<R; i++){
        cin>>input;
        lst.push_back(input);
    }
    int yes = 0;
    for(int i=0; i<R; i++){
        for(int j=0; j<C; j++){
            if (True(i,j)){
                yes=1;
            }
        }
    }
    if (yes==1){
        cout<<0;
    }
    else{
        cout<<1<<"\n";
        for(int i=0; i<R; i++){
            for(int j=0; j<C; j++){
                if(lst[i][j]=='.'){
                    lst[i][j]='D';
                }
            }
        }
        for(int i=0; i<R; i++){
            for(int j=0; j<C; j++){
                cout<<lst[i][j];
            }
            cout<<"\n";
        }
    }
    return 0;
}

