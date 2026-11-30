#include<bits/stdc++.h>
using namespace std;

typedef long long int lli;

void solve(){
    lli n,k;
    cin>>n>>k;
    
    vector<lli> movs(n);
    for(auto& x:movs)cin>>x;

    vector<bool> piedras(k+1,false);
    for(int i=1;i<=k;i++){
        for(auto x:movs){
            if(x>i)break;
            if(!piedras[i-x])piedras[i]=true;
        }
    }
    // for(auto x:movs)cout<<x<<" ";
    // cout<<'\n';
    // for(int i=k;i>0;i--)cout<<piedras[i]<<" ";
    if(piedras[k])cout<<"First";
    else cout<<"Second";
}

int main(){
    cin.tie(0);
    ios_base::sync_with_stdio(0);

    lli t=1;
    // cin>>t;
    while(t--)solve();
}