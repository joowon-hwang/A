// Source: https://usaco.guide/general/io

#include <bits/stdc++.h>
#define ll long long
using namespace std;


int main(){
	int N;
    cin>>N;
    string fence;
    for (int idk = 0; idk<N; idk++){
        cin>>fence;
        int angle_sum = 0;
        for (int i=0; i<fence.size(); i++){
            if (i!=(fence.size()-1)){
                if (fence[i]=='N'){
                    if (fence[i+1]=='W'){
                        angle_sum+=90;
                    }
                    else if (fence[i+1]=='E'){
                        angle_sum-=90;
                    }
                }
                else if (fence[i]=='E'){
                    if (fence[i+1]=='N'){
                        angle_sum+=90;
                    }
                    else if (fence[i+1]=='S'){
                            angle_sum-=90;
                    }
                }
                else if (fence[i]=='W'){
                    if (fence[i+1]=='S'){
                        angle_sum+=90;
                    }
                    else if (fence[i+1]=='N'){
                        angle_sum-=90;
                    }
                }
                else{
                    if (fence[i+1]=='E'){
                        angle_sum+=90;
                    }
                    else if (fence[i+1]=='W'){
                        angle_sum-=90;
                    }
                }
            }
            else{
                if (fence[i]=='N'){
                    if (fence[0]=='W'){
                        angle_sum+=90;
                    }
                    else if (fence[0]=='E'){
                        angle_sum-=90;
                    }
                }
                else if (fence[i]=='E'){
                    if (fence[0]=='N'){
                        angle_sum+=90;
                    }
                    else if (fence[0]=='S'){
                            angle_sum-=90;
                    }
                }
                else if (fence[i]=='W'){
                    if (fence[0]=='S'){
                        angle_sum+=90;
                    }
                    else if (fence[0]=='N'){
                        angle_sum-=90;
                    }
                }
                else{
                    if (fence[0]=='E'){
                        angle_sum+=90;
                    }
                    else if (fence[0]=='W'){
                        angle_sum-=90;
                    }
                }
            }
        }
        if (angle_sum==360){
            cout<<"CCW"<<"\n";
        }
        else{
            cout<<"CW"<<"\n";
        }
    }
}