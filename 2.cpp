#include<bits/stdc++.h>
using namespace std;

int solve(vector<int> &vec,int n){

    long long two = count(vec.begin(),vec.end(),0);
    long long one = count(vec.begin(),vec.end(),0);

    

    if(one==n) {
            return 1;
            
    }

    if(two==n){
        if(n&1){
            return -1;
        }else{
                return n/2;
        }
    }

    long long cnt=0;

    vector<int>freq(n);
    for(int i=n-1;i>=0;i--){
        if(vec[i]==2) cnt++;
        freq[i]=cnt;
    }
    cnt=0;
    for(int i=0;i<n-1;i++){
        if(vec[i]==2) cnt++;
        if(freq[i+1]==cnt) return i+1;
    }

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