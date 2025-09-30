#include<bits/stdc++.h>
using namespace std;

void solve(vector<int> &vec,int n){
        int minipos=1e9,minneg=-1e9;

        for(int i:vec){
            if(i==0) {
                cout<<0<<"\n";
                return ;
            }else{
                    if(i>0){
                        minipos = min(minipos,i);
                    }else{
                            minneg = max(minneg,i);
                    }
            }
        }

        cout<<min(minipos,abs(minneg))<<"\n";
}

int main(){
    int n;
    cin>>n;
    vector<int>vec(n);
    for(auto &i:vec) cin>>i;
    solve(vec,n);
}