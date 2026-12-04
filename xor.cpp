#include<bits/stdc++.h>
using namespace std;

typedef long long int lli;

lli n,m,k;
lli res=0;
lli movs[2][2]={{1,0},{-1,0}};
lli movs2[2][2]={{0,1},{0,-1}};
vector<vector<lli>> mat(25,vector<lli>(25,0));
vector<vector<map<lli,lli>>> ans(25,vector<map<lli,lli>>(25));

void fc(lli pr,lli lm,lli x,lli y, lli p, lli act){
    if(x>=n||x<0)return;
    if(y>=m||y<0)return;
    if(p==lm&&pr==0){
        ans[x][y][act]++;
        return;
    }
    act^=mat[x][y];
    if(p==lm){
        lli v=act^k;
        res+=ans[x][y][v];
        return;
    }
    fc(pr,lm,(x+movs[pr][0]),y+movs2[pr][0],p+1,(act));
    fc(pr,lm,(x+movs[pr][1]),y+movs2[pr][1],p+1,(act));
}

void solve(){

    cin>>n>>m>>k;
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++)cin>>mat[i][j];
    }
    fc(0,floor((double)(n+m)/(double)(2)),0,0,1,0);
    fc(1,ceil((double)(n+m)/(double)(2)),n-1,m-1,1,0);
    // for(int i=0;i<n;i++){
    //     for(int j=0;j<m;j++){
    //         cout<<i<<" "<<j<<": "; 
    //         for(auto x:ans[i][j])cout<<x.second<<" ";
    //         cout<<'\n';
    //     }
    // }
    cout<<res;
}

int main(){
    cin.tie(0);
    ios_base::sync_with_stdio(0);

    lli t=1;
    // cin>>t;
    while(t--)solve();
}