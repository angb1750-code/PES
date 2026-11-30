#include<bits/stdc++.h>
using namespace std;
 
typedef long long int lli;
 
void solve(){
    lli n,m;
    lli mod=1e9+7;
    cin>>n>>m;
    
    lli a,b;
    vector<lli> dp(n+1,0);
    dp[1]=1;
    vector<lli> pd(n+1,0);
    vector<vector<lli>> tps(n+1);
    
    for(int i=0;i<m;i++){
        cin>>a>>b;
        tps[a].push_back(b);
        pd[b]++;
    }

    queue<lli> fl;
    for(int i=1;i<=n;i++)if(pd[i]==0)fl.push(i);
    while(!fl.empty()){
        lli act=fl.front();
        fl.pop();
        for(auto x:tps[act]){
            dp[x]=(dp[act]+dp[x])%mod;

            pd[x]--;
            if(pd[x]==0)fl.push(x);
        }
    }
    // for(auto x:dp)cout<<x<<" ";
    cout<<dp[n];
}
 
int main(){
    cin.tie(0);
    ios_base::sync_with_stdio(0);
 
    lli t=1;
    // cin>>t;
    while(t--)solve();
}