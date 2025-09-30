#include<bits/stdc++.h>
using namespace std;

int solve(vector<int> &vec,int n){

    long long one = count(vec.begin(),vec.end(),-1);
    long long negOne = count(vec.begin(),vec.end(),1);

    if(negOne==n) return n;

    

    return -1;

}

int main(){
    int t;
    cin>>t;
    vector<int>res;
    while(t--){
    int n;
    cin>>n;
    vector<int>vec(n);
    for(auto &i:vec) cin>>i;
    int ans = solve(vec,n);
    cout<<ans<<"\n";
    // res.push_back(ans);
    }
    // for(auto i:res) cout<<i<<" ";
    // return 0;
}